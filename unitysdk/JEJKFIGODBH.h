#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EIDPDOOOECN.h"
#include "unitysdk/MoleMole/NAPInput/IMUData.h"

class ECABIGJDADC;

#define JEJKFIGODBH_EMKFDNGNIKG_OFFSET UNITYSDK_OFFSET(0x19ED5110)
#define JEJKFIGODBH_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x19ED4FF0)
#define JEJKFIGODBH_KOAIKBPGPFB_OFFSET UNITYSDK_OFFSET(0x19ED5120)
#define JEJKFIGODBH__CTOR_OFFSET UNITYSDK_OFFSET(0x19ED4F90)

inline static constexpr unsigned int JEJKFIGODBH_TypeDefinitionIndex = 77806;

class JEJKFIGODBH : public ::EIDPDOOOECN
{
public:
	::ECABIGJDADC* GGBEFMHLCFC; // 0x10
	::System::Single JCAGOGKHCJL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEJKFIGODBH__CTOR_OFFSET))(this);
	}

	::MoleMole::NAPInput::IMUData INCCCDJNING(::MoleMole::NAPInput::IMUData PDMNIFPMHAK)
	{
		return ((::MoleMole::NAPInput::IMUData(*)(::PVOID, ::MoleMole::NAPInput::IMUData))((::PBYTE)hIl2Cpp + JEJKFIGODBH_INCCCDJNING_OFFSET))(this, PDMNIFPMHAK);
	}

	::System::Single EMKFDNGNIKG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JEJKFIGODBH_EMKFDNGNIKG_OFFSET))(this);
	}

	::System::Void KOAIKBPGPFB(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JEJKFIGODBH_KOAIKBPGPFB_OFFSET))(this, HNKPIJBBEMN);
	}
};
