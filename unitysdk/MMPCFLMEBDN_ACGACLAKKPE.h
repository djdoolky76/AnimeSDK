#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MMPCFLMEBDN_CKFHOPHGINM;
namespace MoleMole { class CDN_DispatchData; }
namespace MoleMole { class ServerDispatchData; }
namespace System { class Exception; }
namespace System { class String; }

#define MMPCFLMEBDN_ACGACLAKKPE_EOEJGOBGCCB_OFFSET UNITYSDK_OFFSET(0x144E71A0)
#define MMPCFLMEBDN_ACGACLAKKPE_GPLCFJMLCAM_OFFSET UNITYSDK_OFFSET(0x144E7300)
#define MMPCFLMEBDN_ACGACLAKKPE_HOJLMJFAILL_OFFSET UNITYSDK_OFFSET(0x144E7360)
#define MMPCFLMEBDN_ACGACLAKKPE_LEOIHCHHLIE_OFFSET UNITYSDK_OFFSET(0x144E71D0)
#define MMPCFLMEBDN_ACGACLAKKPE_NABFCKELCLL_OFFSET UNITYSDK_OFFSET(0x144E71B0)
#define MMPCFLMEBDN_ACGACLAKKPE_OGOADDABDDJ_OFFSET UNITYSDK_OFFSET(0x144E71C0)
#define MMPCFLMEBDN_ACGACLAKKPE__CTOR_OFFSET UNITYSDK_OFFSET(0x144E7190)

inline static constexpr unsigned int MMPCFLMEBDN_ACGACLAKKPE_TypeDefinitionIndex = 74378;

class MMPCFLMEBDN_ACGACLAKKPE : public ::System::Object
{
public:
	::MoleMole::CDN_DispatchData* _BGPPNIAJLFA_k__BackingField; // 0x10
	::System::String* DLJMODDIHLD; // 0x18
	::MMPCFLMEBDN_CKFHOPHGINM* JAMFDNFNJGF; // 0x20
	::System::Exception* KJFHGKIHJCF; // 0x28
	::MoleMole::ServerDispatchData* JDHAHKMPDGD; // 0x30
	::System::Boolean _MDIBNAFIKIA_k__BackingField; // 0x38
	::System::Byte _padding0[0x3];
	::System::Int32 NNMAHHHEGNE; // 0x3C
	::System::Int32 GJKFAHEPJLH; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_ACGACLAKKPE__CTOR_OFFSET))(this);
	}

	::System::Void EOEJGOBGCCB(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_ACGACLAKKPE_EOEJGOBGCCB_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::CDN_DispatchData* NABFCKELCLL()
	{
		return ((::MoleMole::CDN_DispatchData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_ACGACLAKKPE_NABFCKELCLL_OFFSET))(this);
	}

	::System::Void OGOADDABDDJ(::MoleMole::CDN_DispatchData* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::CDN_DispatchData*))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_ACGACLAKKPE_OGOADDABDDJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 LEOIHCHHLIE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_ACGACLAKKPE_LEOIHCHHLIE_OFFSET))(this);
	}

	::System::Boolean GPLCFJMLCAM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_ACGACLAKKPE_GPLCFJMLCAM_OFFSET))(this);
	}

	::System::Boolean HOJLMJFAILL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MMPCFLMEBDN_ACGACLAKKPE_HOJLMJFAILL_OFFSET))(this);
	}
};
