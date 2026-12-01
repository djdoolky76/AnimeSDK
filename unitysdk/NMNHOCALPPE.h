#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EIGMKIAJGMI.h"

namespace MoleMole::Config { class ConfigDynamicAccessoryBoneData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Transform; }

#define NMNHOCALPPE_CIJPCBLCNIO_OFFSET UNITYSDK_OFFSET(0xF08B6C0)
#define NMNHOCALPPE_CNFDENPADFE_OFFSET UNITYSDK_OFFSET(0xF08B050)
#define NMNHOCALPPE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF08B990)
#define NMNHOCALPPE_FGHELAIHLLI_OFFSET UNITYSDK_OFFSET(0xF08B1C0)
#define NMNHOCALPPE_INDKOGMDMOD_OFFSET UNITYSDK_OFFSET(0xF08BF80)
#define NMNHOCALPPE_JJJPEKHPPDN_OFFSET UNITYSDK_OFFSET(0xF08AC60)
#define NMNHOCALPPE_JNAIBGBFCHM_OFFSET UNITYSDK_OFFSET(0xF08C4B0)
#define NMNHOCALPPE_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0xF08BF70)
#define NMNHOCALPPE__CTOR_OFFSET UNITYSDK_OFFSET(0xF08BF60)

inline static constexpr unsigned int NMNHOCALPPE_TypeDefinitionIndex = 54912;

class NMNHOCALPPE : public ::EIGMKIAJGMI
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Transform*>* JHGOIKHBKEG; // 0x60
	::System::Collections::Generic::List_1<::UnityEngine::SkinnedMeshRenderer*>* KPKIFCNGIJJ; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMNHOCALPPE__CTOR_OFFSET))(this);
	}

	::System::Void JJJPEKHPPDN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMNHOCALPPE_JJJPEKHPPDN_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMNHOCALPPE_DISPOSE_OFFSET))(this);
	}

	::System::Void LHNHHEDFPIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMNHOCALPPE_LHNHHEDFPIK_OFFSET))(this);
	}

	::System::Void CIJPCBLCNIO(::System::Boolean PLNCEOANOJJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NMNHOCALPPE_CIJPCBLCNIO_OFFSET))(this, PLNCEOANOJJ);
	}

	::System::Void CNFDENPADFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMNHOCALPPE_CNFDENPADFE_OFFSET))(this);
	}

	::System::Void INDKOGMDMOD(::UnityEngine::SkinnedMeshRenderer* PLCICKAHOAH, ::MoleMole::Config::ConfigDynamicAccessoryBoneData* CALNGGHMLFM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::SkinnedMeshRenderer*, ::MoleMole::Config::ConfigDynamicAccessoryBoneData*))((::PBYTE)hIl2Cpp + NMNHOCALPPE_INDKOGMDMOD_OFFSET))(this, PLCICKAHOAH, CALNGGHMLFM);
	}

	::System::Void FGHELAIHLLI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMNHOCALPPE_FGHELAIHLLI_OFFSET))(this);
	}

	::UnityEngine::Transform* JNAIBGBFCHM(::System::String* OJLHOOFGBAJ)
	{
		return ((::UnityEngine::Transform*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NMNHOCALPPE_JNAIBGBFCHM_OFFSET))(this, OJLHOOFGBAJ);
	}
};
