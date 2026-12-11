#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CROPCARERECORDLIST___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DB2FB0)
#define PROTO_CROPCARERECORDLIST___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6DB2FD0)
#define PROTO_CROPCARERECORDLIST___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6DB2FE0)

namespace Proto
{
	inline static constexpr unsigned int CropCareRecordList___c_TypeDefinitionIndex = 26954;

	class CropCareRecordList___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CropCareRecordList___c_TypeDefinitionIndex)->GetStaticField(0x1AD40, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORDLIST___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORDLIST___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPCARERECORDLIST___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
