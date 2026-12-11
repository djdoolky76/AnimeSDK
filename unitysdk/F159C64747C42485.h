#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

class A31361E991C8D372;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class PrefabBakedData; }

#define F159C64747C42485_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xCF27F10)
#define F159C64747C42485_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xCF27EF0)
#define F159C64747C42485_E4E83EF0661BAAE1_OFFSET UNITYSDK_OFFSET(0xCF27DC0)
#define F159C64747C42485_E524B85CE3253623_OFFSET UNITYSDK_OFFSET(0xCF27F00)
#define F159C64747C42485_E55CC553CD6BF2DC_OFFSET UNITYSDK_OFFSET(0xCF27F20)
#define F159C64747C42485_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xCF28130)
#define F159C64747C42485_F98D47F3C762D3CF_OFFSET UNITYSDK_OFFSET(0xCF282D0)
#define F159C64747C42485_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xCF27CA0)
#define F159C64747C42485__CTOR_OFFSET UNITYSDK_OFFSET(0xCF27EE0)

inline static constexpr unsigned int F159C64747C42485_TypeDefinitionIndex = 16821;

class F159C64747C42485 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::A31361E991C8D372* FA82FB331DBC7427; // 0x58
	::miHoYo::HYG::Entities::PrefabBakedData* EC05C0BA31BEC1C3; // 0x60
	::System::Action_1<::System::Boolean>* FF9E3DEF1918CA61; // 0x68
	::System::Boolean E7EFF23B429ED148; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F159C64747C42485__CTOR_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F159C64747C42485_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void E4E83EF0661BAAE1(::System::Action_1<::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + F159C64747C42485_E4E83EF0661BAAE1_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F159C64747C42485_B733EEAA29E5306F_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::PrefabBakedData* E524B85CE3253623()
	{
		return ((::miHoYo::HYG::Entities::PrefabBakedData*(*)(::PVOID))((::PBYTE)hIl2Cpp + F159C64747C42485_E524B85CE3253623_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F159C64747C42485_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void E55CC553CD6BF2DC(::System::String* F3750C4E81B54C2E)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F159C64747C42485_E55CC553CD6BF2DC_OFFSET))(this, F3750C4E81B54C2E);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F159C64747C42485_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void F98D47F3C762D3CF(::System::Action_1<::System::Boolean>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + F159C64747C42485_F98D47F3C762D3CF_OFFSET))(this, E195662459BB85EA);
	}
};
