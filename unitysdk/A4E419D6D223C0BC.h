#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ConfigDatabase.h"

namespace miHoYo::HYG::Entities { class TuTuCardCfg; }

#define A4E419D6D223C0BC_EBA7A5A362AC51EE_OFFSET UNITYSDK_OFFSET(0xBA07CD0)
#define A4E419D6D223C0BC_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xBA078B0)
#define A4E419D6D223C0BC_F819065C1608F23E_OFFSET UNITYSDK_OFFSET(0xBA07B40)
#define A4E419D6D223C0BC_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xBA07AA0)
#define A4E419D6D223C0BC__CTOR_OFFSET UNITYSDK_OFFSET(0xBA078A0)

inline static constexpr unsigned int A4E419D6D223C0BC_TypeDefinitionIndex = 9607;

class A4E419D6D223C0BC : public ::miHoYo::HYG::ConfigDatabase
{
public:
	// static const ::System::String* E2426D7FD148AAF1; // 0x0
	::miHoYo::HYG::Entities::TuTuCardCfg* FC5DBCD28652AF26; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A4E419D6D223C0BC__CTOR_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A4E419D6D223C0BC_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A4E419D6D223C0BC_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	static ::miHoYo::HYG::Entities::TuTuCardCfg* F819065C1608F23E()
	{
		return ((::miHoYo::HYG::Entities::TuTuCardCfg*(*)())((::PBYTE)hIl2Cpp + A4E419D6D223C0BC_F819065C1608F23E_OFFSET))();
	}

	::miHoYo::HYG::Entities::TuTuCardCfg* EBA7A5A362AC51EE()
	{
		return ((::miHoYo::HYG::Entities::TuTuCardCfg*(*)(::PVOID))((::PBYTE)hIl2Cpp + A4E419D6D223C0BC_EBA7A5A362AC51EE_OFFSET))(this);
	}
};
