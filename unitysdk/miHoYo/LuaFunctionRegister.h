#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo { class LuaFunctionRegister_GetScoreSystemAuthTimeDelegate; }
namespace miHoYo { class LuaFunctionRegister_IsLeMiAchieveDoneDelegate; }

#define MIHOYO_LUAFUNCTIONREGISTER_CLEAR_OFFSET UNITYSDK_OFFSET(0xB64FBB0)
#define MIHOYO_LUAFUNCTIONREGISTER_SETISLEMIACHIEVEDONEFUNC_OFFSET UNITYSDK_OFFSET(0xB64FB00)
#define MIHOYO_LUAFUNCTIONREGISTER_SETSCORESYSTEMAUTHTIMEFUNC_OFFSET UNITYSDK_OFFSET(0xB64FC50)
#define MIHOYO_LUAFUNCTIONREGISTER__CTOR_OFFSET UNITYSDK_OFFSET(0xB64FAF0)

namespace miHoYo
{
	inline static constexpr unsigned int LuaFunctionRegister_TypeDefinitionIndex = 8326;

	class LuaFunctionRegister : public ::System::Object
	{
	public:
		::miHoYo::LuaFunctionRegister_IsLeMiAchieveDoneDelegate* IsLeMiAchieveDoneFunction; // 0x10
		::miHoYo::LuaFunctionRegister_GetScoreSystemAuthTimeDelegate* GetScoreSystemAuthTimeFunction; // 0x18
		::System::Boolean bLeMiAchieveDone; // 0x20
		::System::Byte _padding0[0x7];
		::System::UInt64 ScoreSystemAuthTime; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_LUAFUNCTIONREGISTER__CTOR_OFFSET))(this);
		}

		::System::Void SetIsLeMiAchieveDoneFunc(::miHoYo::LuaFunctionRegister_IsLeMiAchieveDoneDelegate* BCC24003FC728FFC)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::LuaFunctionRegister_IsLeMiAchieveDoneDelegate*))((::PBYTE)hIl2Cpp + MIHOYO_LUAFUNCTIONREGISTER_SETISLEMIACHIEVEDONEFUNC_OFFSET))(this, BCC24003FC728FFC);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_LUAFUNCTIONREGISTER_CLEAR_OFFSET))(this);
		}

		::System::Void SetScoreSystemAuthTimeFunc(::miHoYo::LuaFunctionRegister_GetScoreSystemAuthTimeDelegate* BCC24003FC728FFC)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::LuaFunctionRegister_GetScoreSystemAuthTimeDelegate*))((::PBYTE)hIl2Cpp + MIHOYO_LUAFUNCTIONREGISTER_SETSCORESYSTEMAUTHTIMEFUNC_OFFSET))(this, BCC24003FC728FFC);
		}
	};
}
