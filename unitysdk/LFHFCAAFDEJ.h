#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Span_1_9011FAD97750D224.h"

class AFHFLPLMAMB;
class BDALAGDANNB;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LFHFCAAFDEJ_DFHDMFHIJFC_OFFSET UNITYSDK_OFFSET(0x1FC88030)
#define LFHFCAAFDEJ_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x1FC6E210)
#define LFHFCAAFDEJ_LBCMEIGNKFF_OFFSET UNITYSDK_OFFSET(0x1FC88020)
#define LFHFCAAFDEJ_LICKDHPFOIM_OFFSET UNITYSDK_OFFSET(0x1FC77410)
#define LFHFCAAFDEJ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1FC6DFC0)
#define LFHFCAAFDEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC88010)

inline static constexpr unsigned int LFHFCAAFDEJ_TypeDefinitionIndex = 34978;

class LFHFCAAFDEJ : public ::System::Object
{
public:
	::System::Collections::Generic::IReadOnlyList_1<::AFHFLPLMAMB*>* JGJNFACODHJ; // 0x10
	::System::Int32 KODELEGBLBE; // 0x18
	::System::Int32 FFBIDKOOKFO; // 0x1C
	::System::Int32 EKOMKEKACHJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHFCAAFDEJ__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Int32 FOHJPPCHBPB, ::System::Int32 BIANHEEBENF, ::System::Collections::Generic::IReadOnlyList_1<::AFHFLPLMAMB*>* FNJFNBEGJNL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Collections::Generic::IReadOnlyList_1<::AFHFLPLMAMB*>*))((::PBYTE)hIl2Cpp + LFHFCAAFDEJ__CTOR_1_OFFSET))(this, FOHJPPCHBPB, BIANHEEBENF, FNJFNBEGJNL);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHFCAAFDEJ_JGJAKAFHLCD_OFFSET))(this);
	}

	::System::Int32 LBCMEIGNKFF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFHFCAAFDEJ_LBCMEIGNKFF_OFFSET))(this);
	}

	::System::Int32 LICKDHPFOIM(::System::Span_1_9011FAD97750D224<::System::Byte> EJPALBHJAFP, ::System::Int32 FEFLDILBLMD, ::System::Int32 GFFMHPMPOKP, ::System::Int32 BLNMFOGGGOP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Span_1_9011FAD97750D224<::System::Byte>, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + LFHFCAAFDEJ_LICKDHPFOIM_OFFSET))(this, EJPALBHJAFP, FEFLDILBLMD, GFFMHPMPOKP, BLNMFOGGGOP);
	}

	::BDALAGDANNB* DFHDMFHIJFC(::System::Int32 MGCHIPOCFEC)
	{
		return ((::BDALAGDANNB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LFHFCAAFDEJ_DFHDMFHIJFC_OFFSET))(this, MGCHIPOCFEC);
	}
};
