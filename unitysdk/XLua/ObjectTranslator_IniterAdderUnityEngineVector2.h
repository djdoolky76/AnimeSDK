#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace XLua { class LuaEnv; }
namespace XLua { class ObjectTranslator; }

#define XLUA_OBJECTTRANSLATOR_INITERADDERUNITYENGINEVECTOR2_INIT_OFFSET UNITYSDK_OFFSET(0x9CFB9E0)
#define XLUA_OBJECTTRANSLATOR_INITERADDERUNITYENGINEVECTOR2__CCTOR_OFFSET UNITYSDK_OFFSET(0x9CFB980)
#define XLUA_OBJECTTRANSLATOR_INITERADDERUNITYENGINEVECTOR2__CTOR_OFFSET UNITYSDK_OFFSET(0x9CF1130)

namespace XLua
{
	inline static constexpr unsigned int ObjectTranslator_IniterAdderUnityEngineVector2_TypeDefinitionIndex = 22765;

	class ObjectTranslator_IniterAdderUnityEngineVector2 : public ::System::Object
	{
	public:
		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + XLUA_OBJECTTRANSLATOR_INITERADDERUNITYENGINEVECTOR2__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + XLUA_OBJECTTRANSLATOR_INITERADDERUNITYENGINEVECTOR2__CTOR_OFFSET))(this);
		}

		static ::System::Void Init(::XLua::LuaEnv* FAC67A1FBBE8F2FA, ::XLua::ObjectTranslator* E805061A399E049D)
		{
			return ((::System::Void(*)(::XLua::LuaEnv*, ::XLua::ObjectTranslator*))((::PBYTE)hIl2Cpp + XLUA_OBJECTTRANSLATOR_INITERADDERUNITYENGINEVECTOR2_INIT_OFFSET))(FAC67A1FBBE8F2FA, E805061A399E049D);
		}
	};
}
