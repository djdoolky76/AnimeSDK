#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GUIDCOUNTPAIR___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F07AF0)
#define PROTO_GUIDCOUNTPAIR___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F07B30)
#define PROTO_GUIDCOUNTPAIR___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x7F07B40)

namespace Proto
{
	inline static constexpr unsigned int GuidCountPair___c_TypeDefinitionIndex = 39699;

	class GuidCountPair___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GuidCountPair___c_TypeDefinitionIndex)->GetStaticField(0x1FE78, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GUIDCOUNTPAIR___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDCOUNTPAIR___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDCOUNTPAIR___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
