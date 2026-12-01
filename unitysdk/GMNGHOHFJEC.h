#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PHGIEDIBFDA.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GMNGHOHFJEC_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1CB79640)
#define GMNGHOHFJEC_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1CB79350)
#define GMNGHOHFJEC_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1CB79360)
#define GMNGHOHFJEC_PPAJEJCAHMB_OFFSET UNITYSDK_OFFSET(0x1CB79370)

inline static constexpr unsigned int GMNGHOHFJEC_TypeDefinitionIndex = 9855;

class GMNGHOHFJEC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* OBCOKINEBFP; // 0x10
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x18
	::PHGIEDIBFDA PCKGGOHFLAO; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + GMNGHOHFJEC_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GMNGHOHFJEC_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* PPAJEJCAHMB()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMNGHOHFJEC_PPAJEJCAHMB_OFFSET))(this);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMNGHOHFJEC_DJOBENINBLG_OFFSET))(this);
	}
};
