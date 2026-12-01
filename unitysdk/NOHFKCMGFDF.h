#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/LevelEndType.h"

#define NOHFKCMGFDF_ALLEOHJNELO_OFFSET UNITYSDK_OFFSET(0xC918EC0)
#define NOHFKCMGFDF_CGDLADMCDMA_OFFSET UNITYSDK_OFFSET(0xC918ED0)
#define NOHFKCMGFDF_DMFCJMFBFNH_OFFSET UNITYSDK_OFFSET(0xC918F70)
#define NOHFKCMGFDF_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0xC918DC0)
#define NOHFKCMGFDF_KGAPJJPOHEC_OFFSET UNITYSDK_OFFSET(0xC918EB0)
#define NOHFKCMGFDF_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0xC918EE0)
#define NOHFKCMGFDF_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0xC918E50)
#define NOHFKCMGFDF__CCTOR_OFFSET UNITYSDK_OFFSET(0xC918D40)
#define NOHFKCMGFDF__CTOR_OFFSET UNITYSDK_OFFSET(0xC918DB0)

inline static constexpr unsigned int NOHFKCMGFDF_TypeDefinitionIndex = 55783;

class NOHFKCMGFDF : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x14D; // 0x0
	::MoleMole::Config::LevelEndType _KLANOBNLIHD_k__BackingField; // 0x20
	::System::Boolean _PCANNNKABIE_k__BackingField; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NOHFKCMGFDF__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOHFKCMGFDF__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOHFKCMGFDF_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::Boolean IELOGFDHGBM, ::MoleMole::Config::LevelEndType FDHOCDPLANL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::MoleMole::Config::LevelEndType))((::PBYTE)hIl2Cpp + NOHFKCMGFDF_PJPMNEMEHCJ_OFFSET))(this, IELOGFDHGBM, FDHOCDPLANL);
	}

	::MoleMole::Config::LevelEndType KGAPJJPOHEC()
	{
		return ((::MoleMole::Config::LevelEndType(*)(::PVOID))((::PBYTE)hIl2Cpp + NOHFKCMGFDF_KGAPJJPOHEC_OFFSET))(this);
	}

	::System::Boolean ALLEOHJNELO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NOHFKCMGFDF_ALLEOHJNELO_OFFSET))(this);
	}

	::System::Void CGDLADMCDMA(::MoleMole::Config::LevelEndType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::LevelEndType))((::PBYTE)hIl2Cpp + NOHFKCMGFDF_CGDLADMCDMA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOHFKCMGFDF_KNGGFBIANFE_OFFSET))(this);
	}

	::System::Void DMFCJMFBFNH(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NOHFKCMGFDF_DMFCJMFBFNH_OFFSET))(this, HNKPIJBBEMN);
	}
};
