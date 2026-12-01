#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/BubbleType.h"
#include "unitysdk/MoleMole/FairyTextUpdateType.h"
#include "unitysdk/MoleMole/VOPerformSubSystem_GraphSaveDataBase.h"
#include "unitysdk/System/ValueTuple_2.h"

class EEDKBBELBEL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MFMCCELEBAA_AICNLLPBJOH_OFFSET UNITYSDK_OFFSET(0x1268D720)
#define MFMCCELEBAA_CGMNNHCBLBD_OFFSET UNITYSDK_OFFSET(0x1268D690)
#define MFMCCELEBAA_FINISH_OFFSET UNITYSDK_OFFSET(0x1268D4C0)
#define MFMCCELEBAA_HIFBIGKLBEI_1_OFFSET UNITYSDK_OFFSET(0x1268DD30)
#define MFMCCELEBAA_HIFBIGKLBEI_OFFSET UNITYSDK_OFFSET(0x1268DEB0)
#define MFMCCELEBAA_NFKCDBMIPKJ_OFFSET UNITYSDK_OFFSET(0x1268DF50)
#define MFMCCELEBAA_OLNPAGCIFHE_OFFSET UNITYSDK_OFFSET(0x1268D510)
#define MFMCCELEBAA__CTOR_OFFSET UNITYSDK_OFFSET(0x1268D3D0)

inline static constexpr unsigned int MFMCCELEBAA_TypeDefinitionIndex = 71819;

class MFMCCELEBAA : public ::MoleMole::VOPerformSubSystem_GraphSaveDataBase
{
public:
	::System::Collections::Generic::List_1<::System::String*>* EGPDIPIMDJI; // 0x20
	::System::String* AGKLFNLOCHN; // 0x28
	::EEDKBBELBEL* ENJMAPGMNFO; // 0x30
	::System::Collections::Generic::List_1<::System::String*>* MFJDKHFIHEJ; // 0x38
	::System::String* HEFGIHGGAIE; // 0x40
	::System::String* ONJGPNCGMLI; // 0x48
	::System::Collections::Generic::List_1<::System::String*>* KNOJPDGEJHN; // 0x50
	::System::String* MKMKMBNKJOL; // 0x58
	::MoleMole::BubbleType OHLCMCGFPNJ; // 0x60
	::System::Boolean AJIOJGEGMHL; // 0x64
	::System::Byte _padding0[0x3];
	::MoleMole::FairyTextUpdateType JNIIKEKJJJD; // 0x68

	::System::Void _ctor(::System::String* GDNBCIDDGGF, ::System::UInt32 LCEPGOEFNCI)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + MFMCCELEBAA__CTOR_OFFSET))(this, GDNBCIDDGGF, LCEPGOEFNCI);
	}

	::System::Void Finish()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMCCELEBAA_FINISH_OFFSET))(this);
	}

	::System::Void CGMNNHCBLBD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMCCELEBAA_CGMNNHCBLBD_OFFSET))(this);
	}

	::System::Void OLNPAGCIFHE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMCCELEBAA_OLNPAGCIFHE_OFFSET))(this);
	}

	::System::ValueTuple_2<::System::String*, ::MoleMole::FairyTextUpdateType> AICNLLPBJOH()
	{
		return ((::System::ValueTuple_2<::System::String*, ::MoleMole::FairyTextUpdateType>(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMCCELEBAA_AICNLLPBJOH_OFFSET))(this);
	}

	::System::Int32 HIFBIGKLBEI(::System::String* GJAIDBBKNBF)
	{
		return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MFMCCELEBAA_HIFBIGKLBEI_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Int32 HIFBIGKLBEI_1()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMCCELEBAA_HIFBIGKLBEI_1_OFFSET))(this);
	}

	::System::Void NFKCDBMIPKJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFMCCELEBAA_NFKCDBMIPKJ_OFFSET))(this);
	}
};
