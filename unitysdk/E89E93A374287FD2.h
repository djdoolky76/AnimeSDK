#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

class E90E985F313755A8;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E89E93A374287FD2_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xB3AA4B0)
#define E89E93A374287FD2_B57A8F430854C007_OFFSET UNITYSDK_OFFSET(0xB3A9E80)
#define E89E93A374287FD2_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xB3AA4A0)
#define E89E93A374287FD2_E42051FA6D23ADA9_OFFSET UNITYSDK_OFFSET(0xB3AA4C0)
#define E89E93A374287FD2_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB3AA150)
#define E89E93A374287FD2_F49551E812F10726_OFFSET UNITYSDK_OFFSET(0xB3A9A90)
#define E89E93A374287FD2_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB3AA290)
#define E89E93A374287FD2_FD9180C96DFB5D15_OFFSET UNITYSDK_OFFSET(0xB3A9CB0)
#define E89E93A374287FD2__CTOR_OFFSET UNITYSDK_OFFSET(0xB3AA100)

inline static constexpr unsigned int E89E93A374287FD2_TypeDefinitionIndex = 7359;

class E89E93A374287FD2 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::E90E985F313755A8* B6F71E0032B8805F; // 0x58
	::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::Entity>* B4777BD55FB88387; // 0x60
	::miHoYo::HYG::Entities::Entity E6BB8001C555BF15; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E89E93A374287FD2__CTOR_OFFSET))(this);
	}

	::System::Void F49551E812F10726()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E89E93A374287FD2_F49551E812F10726_OFFSET))(this);
	}

	::System::Void FD9180C96DFB5D15(::System::String* EEA3E2B889B6419D)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + E89E93A374287FD2_FD9180C96DFB5D15_OFFSET))(this, EEA3E2B889B6419D);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E89E93A374287FD2_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E89E93A374287FD2_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E89E93A374287FD2_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E89E93A374287FD2_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void B57A8F430854C007()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E89E93A374287FD2_B57A8F430854C007_OFFSET))(this);
	}

	::System::Void E42051FA6D23ADA9(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + E89E93A374287FD2_E42051FA6D23ADA9_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
