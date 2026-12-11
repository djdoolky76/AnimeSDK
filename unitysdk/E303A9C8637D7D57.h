#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GalaxyType.h"
#include "unitysdk/miHoYo/HYG/Entities/HillockPartType.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

class A31361E991C8D372;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class HillockResourceConfig; }

#define E303A9C8637D7D57_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x886CA80)
#define E303A9C8637D7D57_A5BA8EE17AAD4124_OFFSET UNITYSDK_OFFSET(0x886C290)
#define E303A9C8637D7D57_B3A8348B48053555_OFFSET UNITYSDK_OFFSET(0x886CA90)
#define E303A9C8637D7D57_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x886CD70)
#define E303A9C8637D7D57_BDC4E00CEE9CB2F1_OFFSET UNITYSDK_OFFSET(0x886C6C0)
#define E303A9C8637D7D57_E2B1BA6C56C50696_OFFSET UNITYSDK_OFFSET(0x886C4F0)
#define E303A9C8637D7D57_EDDF2B0AFCAE36EB_OFFSET UNITYSDK_OFFSET(0x886C850)
#define E303A9C8637D7D57_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x886C150)
#define E303A9C8637D7D57_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x886C910)
#define E303A9C8637D7D57__CCTOR_OFFSET UNITYSDK_OFFSET(0x886CD80)
#define E303A9C8637D7D57__CTOR_OFFSET UNITYSDK_OFFSET(0x886C900)

inline static constexpr unsigned int E303A9C8637D7D57_TypeDefinitionIndex = 19435;

class E303A9C8637D7D57 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	static ::Il2CppArray<::miHoYo::HYG::Entities::HillockPartType>** StaticGet_A7CEAD0886449627()
	{
		return (::Il2CppArray<::miHoYo::HYG::Entities::HillockPartType>**)Il2CppClass::FromTypeDefinitionIndex(E303A9C8637D7D57_TypeDefinitionIndex)->GetStaticField(0x67B0, 2);
	}
	::A31361E991C8D372* FA82FB331DBC7427; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E303A9C8637D7D57__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E303A9C8637D7D57__CCTOR_OFFSET))();
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E303A9C8637D7D57_F00CF66FC58DE2E8_OFFSET))(this);
	}

	static ::System::String* A5BA8EE17AAD4124(::miHoYo::HYG::Entities::HillockResourceConfig* F060E33C3417F783, ::miHoYo::HYG::Entities::HillockPartType B9DCB8F80FF5C0BA, ::Proto::GalaxyType AD7706B9668D4B11, ::System::Collections::Generic::List_1<::System::UInt32>* FFBDAEE66185C87E)
	{
		return ((::System::String*(*)(::miHoYo::HYG::Entities::HillockResourceConfig*, ::miHoYo::HYG::Entities::HillockPartType, ::Proto::GalaxyType, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + E303A9C8637D7D57_A5BA8EE17AAD4124_OFFSET))(F060E33C3417F783, B9DCB8F80FF5C0BA, AD7706B9668D4B11, FFBDAEE66185C87E);
	}

	::System::Void EDDF2B0AFCAE36EB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E303A9C8637D7D57_EDDF2B0AFCAE36EB_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E303A9C8637D7D57_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E303A9C8637D7D57_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void B3A8348B48053555(::Proto::GalaxyType AD7706B9668D4B11, ::System::Collections::Generic::List_1<::System::UInt32>* FFBDAEE66185C87E)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::GalaxyType, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + E303A9C8637D7D57_B3A8348B48053555_OFFSET))(this, AD7706B9668D4B11, FFBDAEE66185C87E);
	}

	static ::System::String* BDC4E00CEE9CB2F1(::miHoYo::HYG::Entities::HillockResourceConfig* F060E33C3417F783, ::miHoYo::HYG::Entities::HillockPartType B9DCB8F80FF5C0BA, ::Proto::GalaxyType AD7706B9668D4B11)
	{
		return ((::System::String*(*)(::miHoYo::HYG::Entities::HillockResourceConfig*, ::miHoYo::HYG::Entities::HillockPartType, ::Proto::GalaxyType))((::PBYTE)hIl2Cpp + E303A9C8637D7D57_BDC4E00CEE9CB2F1_OFFSET))(F060E33C3417F783, B9DCB8F80FF5C0BA, AD7706B9668D4B11);
	}

	static ::System::String* E2B1BA6C56C50696(::miHoYo::HYG::Entities::HillockResourceConfig* F060E33C3417F783, ::miHoYo::HYG::Entities::HillockPartType B9DCB8F80FF5C0BA, ::Proto::GalaxyType AD7706B9668D4B11, ::System::UInt32 B99797412924141D)
	{
		return ((::System::String*(*)(::miHoYo::HYG::Entities::HillockResourceConfig*, ::miHoYo::HYG::Entities::HillockPartType, ::Proto::GalaxyType, ::System::UInt32))((::PBYTE)hIl2Cpp + E303A9C8637D7D57_E2B1BA6C56C50696_OFFSET))(F060E33C3417F783, B9DCB8F80FF5C0BA, AD7706B9668D4B11, B99797412924141D);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E303A9C8637D7D57_B733EEAA29E5306F_OFFSET))(this);
	}
};
