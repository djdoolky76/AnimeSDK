#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_SETNPCISLOCKBYTASK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F85750)
#define HYGPROTOTOOL_SETNPCISLOCKBYTASK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7F85790)
#define HYGPROTOTOOL_SETNPCISLOCKBYTASK___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x7F857A0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SetNpcIsLockByTask___c_TypeDefinitionIndex = 40004;

	class SetNpcIsLockByTask___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SetNpcIsLockByTask___c_TypeDefinitionIndex)->GetStaticField(0x20120, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCISLOCKBYTASK___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
