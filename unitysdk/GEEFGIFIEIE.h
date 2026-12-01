#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/OLIJFPDENGI.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole { class ConfigUIAdapt; }
namespace MoleMole { class DeviceAdaptData; }
namespace MoleMole { class DevicePhysicalData; }
namespace MoleMole { class DevicePhysicalPadingData; }
namespace MoleMole { class DeviceScreenAdaptProfile; }
namespace MoleMole { class GlobalPaddingData; }
namespace MoleMole { class UIAdaptData; }
namespace System { class String; }

#define GEEFGIFIEIE_AHDFCPDNLHO_OFFSET UNITYSDK_OFFSET(0x138A0FF0)
#define GEEFGIFIEIE_CREATEOP_OFFSET UNITYSDK_OFFSET(0x1389FF00)
#define GEEFGIFIEIE_DNKLELMMKMA_OFFSET UNITYSDK_OFFSET(0x138A0B40)
#define GEEFGIFIEIE_HPNKPPJHAAE_OFFSET UNITYSDK_OFFSET(0x138A00F0)
#define GEEFGIFIEIE_IMPFBFMJGHE_OFFSET UNITYSDK_OFFSET(0x138A07F0)
#define GEEFGIFIEIE_JOFKIMGPFLO_1_OFFSET UNITYSDK_OFFSET(0x138A0590)
#define GEEFGIFIEIE_JOFKIMGPFLO_OFFSET UNITYSDK_OFFSET(0x138A0340)
#define GEEFGIFIEIE_MDEJKGEDHMD_OFFSET UNITYSDK_OFFSET(0x138A11F0)
#define GEEFGIFIEIE_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x138A0A70)
#define GEEFGIFIEIE_OANDOBHPBCK_OFFSET UNITYSDK_OFFSET(0x138A0D30)
#define GEEFGIFIEIE_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x1389FE60)
#define GEEFGIFIEIE__CTOR_OFFSET UNITYSDK_OFFSET(0x1389FDD0)

inline static constexpr unsigned int GEEFGIFIEIE_TypeDefinitionIndex = 68126;

class GEEFGIFIEIE
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEFGIFIEIE__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + GEEFGIFIEIE_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigUIAdapt*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::ConfigUIAdapt*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEFGIFIEIE_CREATEOP_OFFSET))(this);
	}

	::MoleMole::DevicePhysicalData* HPNKPPJHAAE(::System::String* LGDHAIMDKLM)
	{
		return ((::MoleMole::DevicePhysicalData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GEEFGIFIEIE_HPNKPPJHAAE_OFFSET))(this, LGDHAIMDKLM);
	}

	::MoleMole::DeviceAdaptData* JOFKIMGPFLO(::System::String* LGDHAIMDKLM, ::System::Int32 PBOBGKAANBB, ::System::Int32 EHADDBLCBOF, ::MoleMole::DeviceScreenAdaptProfile*& BPGIGJPPBAG)
	{
		return ((::MoleMole::DeviceAdaptData*(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32, ::MoleMole::DeviceScreenAdaptProfile*&))((::PBYTE)hIl2Cpp + GEEFGIFIEIE_JOFKIMGPFLO_OFFSET))(this, LGDHAIMDKLM, PBOBGKAANBB, EHADDBLCBOF, BPGIGJPPBAG);
	}

	::MoleMole::DeviceAdaptData* JOFKIMGPFLO_1(::System::String* LGDHAIMDKLM)
	{
		return ((::MoleMole::DeviceAdaptData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GEEFGIFIEIE_JOFKIMGPFLO_1_OFFSET))(this, LGDHAIMDKLM);
	}

	::MoleMole::DevicePhysicalPadingData* IMPFBFMJGHE(::System::String* LGDHAIMDKLM)
	{
		return ((::MoleMole::DevicePhysicalPadingData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GEEFGIFIEIE_IMPFBFMJGHE_OFFSET))(this, LGDHAIMDKLM);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + GEEFGIFIEIE_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean DNKLELMMKMA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GEEFGIFIEIE_DNKLELMMKMA_OFFSET))(this);
	}

	::MoleMole::UIAdaptData* OANDOBHPBCK(::System::String* EJAGKCPAINJ, ::OLIJFPDENGI ONMDOGICFLB)
	{
		return ((::MoleMole::UIAdaptData*(*)(::PVOID, ::System::String*, ::OLIJFPDENGI))((::PBYTE)hIl2Cpp + GEEFGIFIEIE_OANDOBHPBCK_OFFSET))(this, EJAGKCPAINJ, ONMDOGICFLB);
	}

	::MoleMole::GlobalPaddingData* AHDFCPDNLHO(::System::String* LGDHAIMDKLM)
	{
		return ((::MoleMole::GlobalPaddingData*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GEEFGIFIEIE_AHDFCPDNLHO_OFFSET))(this, LGDHAIMDKLM);
	}

	::MoleMole::UIAdaptData* MDEJKGEDHMD(::System::String* EJAGKCPAINJ, ::OLIJFPDENGI ONMDOGICFLB)
	{
		return ((::MoleMole::UIAdaptData*(*)(::PVOID, ::System::String*, ::OLIJFPDENGI))((::PBYTE)hIl2Cpp + GEEFGIFIEIE_MDEJKGEDHMD_OFFSET))(this, EJAGKCPAINJ, ONMDOGICFLB);
	}
};
