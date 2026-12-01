#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"
#include "unitysdk/MoleMole/Config/InlevelCameraState.h"

#define DBMLBGLMKBN_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x1962F790)
#define DBMLBGLMKBN_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x1962F8C0)
#define DBMLBGLMKBN_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1962F820)
#define DBMLBGLMKBN__CCTOR_OFFSET UNITYSDK_OFFSET(0x1962F710)
#define DBMLBGLMKBN__CTOR_OFFSET UNITYSDK_OFFSET(0x1962F780)

inline static constexpr unsigned int DBMLBGLMKBN_TypeDefinitionIndex = 93592;

class DBMLBGLMKBN : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0x8C; // 0x0
	::System::Boolean EAFKJFBEOGC; // 0x20
	::System::Byte _padding0[0x3];
	::MoleMole::Config::InlevelCameraState KOBJPNJNKAA; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DBMLBGLMKBN__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMLBGLMKBN__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMLBGLMKBN_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 ACINCMMJOCA, ::MoleMole::Config::InlevelCameraState BAOFJNDGGCL, ::System::Boolean LAMHAKKMBIG)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Config::InlevelCameraState, ::System::Boolean))((::PBYTE)hIl2Cpp + DBMLBGLMKBN_PJPMNEMEHCJ_OFFSET))(this, ACINCMMJOCA, BAOFJNDGGCL, LAMHAKKMBIG);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBMLBGLMKBN_KNGGFBIANFE_OFFSET))(this);
	}
};
