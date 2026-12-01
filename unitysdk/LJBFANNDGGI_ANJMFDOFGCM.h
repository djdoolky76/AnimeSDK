#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define LJBFANNDGGI_ANJMFDOFGCM_EALDKOGJLAM_OFFSET UNITYSDK_OFFSET(0x14DBE930)
#define LJBFANNDGGI_ANJMFDOFGCM_INOFLBEADEP_OFFSET UNITYSDK_OFFSET(0x14DBE920)
#define LJBFANNDGGI_ANJMFDOFGCM_MMFJELPOMOA_OFFSET UNITYSDK_OFFSET(0x14DBE9C0)
#define LJBFANNDGGI_ANJMFDOFGCM__CTOR_OFFSET UNITYSDK_OFFSET(0x14DBE910)

inline static constexpr unsigned int LJBFANNDGGI_ANJMFDOFGCM_TypeDefinitionIndex = 65032;

class LJBFANNDGGI_ANJMFDOFGCM : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJBFANNDGGI_ANJMFDOFGCM__CTOR_OFFSET))(this);
	}

	::System::Void INOFLBEADEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJBFANNDGGI_ANJMFDOFGCM_INOFLBEADEP_OFFSET))(this);
	}

	::System::Void EALDKOGJLAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJBFANNDGGI_ANJMFDOFGCM_EALDKOGJLAM_OFFSET))(this);
	}

	::System::Void MMFJELPOMOA(::System::Int32 JAOJEDCCMND)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LJBFANNDGGI_ANJMFDOFGCM_MMFJELPOMOA_OFFSET))(this, JAOJEDCCMND);
	}
};
