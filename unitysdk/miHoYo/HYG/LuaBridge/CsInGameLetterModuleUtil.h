#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_LUABRIDGE_CSINGAMELETTERMODULEUTIL_HANDLEREPLACESTRINGEFFECT_OFFSET UNITYSDK_OFFSET(0xC08ACD0)
#define MIHOYO_HYG_LUABRIDGE_CSINGAMELETTERMODULEUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xC08AB80)
#define MIHOYO_HYG_LUABRIDGE_CSINGAMELETTERMODULEUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xC08AE50)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsInGameLetterModuleUtil_TypeDefinitionIndex = 11429;

	class CsInGameLetterModuleUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSINGAMELETTERMODULEUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSINGAMELETTERMODULEUTIL_ISNULL_OFFSET))();
		}

		static ::System::String* HandleReplaceStringEffect(::System::String* EE7BAD7D08F5004D, ::System::UInt32 B5E838D11F7E6DA5)
		{
			return ((::System::String*(*)(::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSINGAMELETTERMODULEUTIL_HANDLEREPLACESTRINGEFFECT_OFFSET))(EE7BAD7D08F5004D, B5E838D11F7E6DA5);
		}
	};
}
