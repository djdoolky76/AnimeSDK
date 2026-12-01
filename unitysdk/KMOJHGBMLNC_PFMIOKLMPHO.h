#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class KMOJHGBMLNC_BMOKHAJIDBB;
namespace MoleMole::Config { class ConfigLockTargets; }

#define KMOJHGBMLNC_PFMIOKLMPHO_KEFBAFDDCPB_OFFSET UNITYSDK_OFFSET(0x159510E0)
#define KMOJHGBMLNC_PFMIOKLMPHO__CTOR_OFFSET UNITYSDK_OFFSET(0x159510D0)

inline static constexpr unsigned int KMOJHGBMLNC_PFMIOKLMPHO_TypeDefinitionIndex = 65230;

class KMOJHGBMLNC_PFMIOKLMPHO : public ::System::Object
{
public:
	::Foundation::AssetPath GFHIGMFALEB; // 0x10
	::KMOJHGBMLNC_BMOKHAJIDBB* JOKIHLJDNPP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMOJHGBMLNC_PFMIOKLMPHO__CTOR_OFFSET))(this);
	}

	::System::Void KEFBAFDDCPB(::MoleMole::Config::ConfigLockTargets* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigLockTargets*))((::PBYTE)hIl2Cpp + KMOJHGBMLNC_PFMIOKLMPHO_KEFBAFDDCPB_OFFSET))(this, HBJOMBHDEDL);
	}
};
