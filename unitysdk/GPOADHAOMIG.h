#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDFLNIPJABA.h"
#include "unitysdk/MBEJEDDNLOH.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GPOADHAOMIG_BFFHEPHBBLG_OFFSET UNITYSDK_OFFSET(0x18D35FC0)
#define GPOADHAOMIG_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x18D362D0)
#define GPOADHAOMIG_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x18D362C0)
#define GPOADHAOMIG_JDMHHHOPACC_OFFSET UNITYSDK_OFFSET(0x18D363C0)
#define GPOADHAOMIG_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x18D35FB0)
#define GPOADHAOMIG__CTOR_OFFSET UNITYSDK_OFFSET(0x18D35FA0)

inline static constexpr unsigned int GPOADHAOMIG_TypeDefinitionIndex = 11714;

class GPOADHAOMIG : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MBEJEDDNLOH>* AOLHJPMDPPB; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* ANNFGKKNDFH; // 0x20
	::GDFLNIPJABA PCKGGOHFLAO; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x38
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x39
	::System::Byte FAENICJPIJI; // 0x3A

	::System::Void _ctor(::GDFLNIPJABA PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::GDFLNIPJABA, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + GPOADHAOMIG__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GPOADHAOMIG_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MBEJEDDNLOH>* BFFHEPHBBLG()
	{
		return ((::System::Collections::Generic::List_1<::MBEJEDDNLOH>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPOADHAOMIG_BFFHEPHBBLG_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GPOADHAOMIG_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPOADHAOMIG_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* JDMHHHOPACC()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPOADHAOMIG_JDMHHHOPACC_OFFSET))(this);
	}
};
