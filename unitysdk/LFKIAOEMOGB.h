#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/Unreal/FName.h"
#include "unitysdk/Foundation/NativeMemoryRequestHandle.h"
#include "unitysdk/JNAHFINHFNB.h"
#include "unitysdk/MLNMJOGIGBM.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/GEGKBEKBOJN.h"

namespace Foundation { class NameValueContainerBuilder; }
namespace Foundation { class NativeMemory; }
namespace Foundation { class NativeMemoryBuilder; }
namespace MoleMole::Photo { class BoneSocketConfig; }
namespace MoleMole::Photo { class ReferenceSkeletonConfig; }
namespace MoleMole::Photo { class Skeleton; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define LFKIAOEMOGB_AHBHGDMOLBA_OFFSET UNITYSDK_OFFSET(0x13F356A0)
#define LFKIAOEMOGB_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x13F34590)
#define LFKIAOEMOGB_CKGGLJINPNA_OFFSET UNITYSDK_OFFSET(0x13F34060)
#define LFKIAOEMOGB_HCILAHFNGEG_OFFSET UNITYSDK_OFFSET(0x13F343B0)
#define LFKIAOEMOGB_IBPHEJKAKOK_OFFSET UNITYSDK_OFFSET(0x13F327C0)
#define LFKIAOEMOGB_PBDKKEODFLN_OFFSET UNITYSDK_OFFSET(0x13F326C0)
#define LFKIAOEMOGB__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13F32640)
#define LFKIAOEMOGB__CTOR_OFFSET UNITYSDK_OFFSET(0x13F325C0)

inline static constexpr unsigned int LFKIAOEMOGB_TypeDefinitionIndex = 62857;

class LFKIAOEMOGB : public ::System::Object
{
public:
	::Foundation::NameValueContainerBuilder* CNPEBCDHBPC; // 0x10
	::Il2CppArray<::Foundation::NativeMemoryRequestHandle>* HMFOJFEEMFP; // 0x18
	::System::Collections::Generic::Dictionary_2<::Foundation::Unreal::FName, ::System::ValueTuple_2<::System::Object*, ::MLNMJOGIGBM>>* FIADLIBBPEN; // 0x20
	::MoleMole::Photo::ReferenceSkeletonConfig* JHGIBLBPCCG; // 0x28
	::Foundation::NameValueContainerBuilder* MFPGFBIAGML; // 0x30
	::JNAHFINHFNB BGKAOHCGJNM; // 0x38

	::System::Void _ctor(::MoleMole::Photo::ReferenceSkeletonConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Photo::ReferenceSkeletonConfig*))((::PBYTE)hIl2Cpp + LFKIAOEMOGB__CTOR_OFFSET))(this, HBJOMBHDEDL);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKIAOEMOGB__CTOR_1_OFFSET))(this);
	}

	::System::Void PBDKKEODFLN(::Foundation::NativeMemoryBuilder* EGCKBJEDPEB, ::MoleMole::Photo::Skeleton* CCFKLDBOFHO, ::System::String*& CCKNAGIGDLI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::NativeMemoryBuilder*, ::MoleMole::Photo::Skeleton*, ::System::String*&))((::PBYTE)hIl2Cpp + LFKIAOEMOGB_PBDKKEODFLN_OFFSET))(this, EGCKBJEDPEB, CCFKLDBOFHO, CCKNAGIGDLI);
	}

	::MLNMJOGIGBM HCILAHFNGEG(::Foundation::Unreal::FName NEMKIJAJPDC)
	{
		return ((::MLNMJOGIGBM(*)(::PVOID, ::Foundation::Unreal::FName))((::PBYTE)hIl2Cpp + LFKIAOEMOGB_HCILAHFNGEG_OFFSET))(this, NEMKIJAJPDC);
	}

	::GEGKBEKBOJN AOMOFJPKLFK(::Foundation::NativeMemory* COGMDBKCBLO, ::System::String*& CCKNAGIGDLI)
	{
		return ((::GEGKBEKBOJN(*)(::PVOID, ::Foundation::NativeMemory*, ::System::String*&))((::PBYTE)hIl2Cpp + LFKIAOEMOGB_AOMOFJPKLFK_OFFSET))(this, COGMDBKCBLO, CCKNAGIGDLI);
	}

	::System::Boolean AHBHGDMOLBA(::MoleMole::Photo::BoneSocketConfig* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Photo::BoneSocketConfig*))((::PBYTE)hIl2Cpp + LFKIAOEMOGB_AHBHGDMOLBA_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Void CKGGLJINPNA(::Foundation::NativeMemoryBuilder* EGCKBJEDPEB, ::System::String*& CCKNAGIGDLI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::NativeMemoryBuilder*, ::System::String*&))((::PBYTE)hIl2Cpp + LFKIAOEMOGB_CKGGLJINPNA_OFFSET))(this, EGCKBJEDPEB, CCKNAGIGDLI);
	}

	::System::Void IBPHEJKAKOK(::Foundation::NativeMemoryBuilder* EGCKBJEDPEB, ::System::String*& CCKNAGIGDLI)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::NativeMemoryBuilder*, ::System::String*&))((::PBYTE)hIl2Cpp + LFKIAOEMOGB_IBPHEJKAKOK_OFFSET))(this, EGCKBJEDPEB, CCKNAGIGDLI);
	}
};
