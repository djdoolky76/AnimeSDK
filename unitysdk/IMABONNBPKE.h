#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBCCIEHFOKI.h"
#include "unitysdk/NNFMBMFFJBI.h"
#include "unitysdk/System/Object.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IMABONNBPKE_AGHDIGOIHMB_OFFSET UNITYSDK_OFFSET(0x1495D2F0)
#define IMABONNBPKE_DJOBENINBLG_OFFSET UNITYSDK_OFFSET(0x1495D200)
#define IMABONNBPKE_HEJHAGHBFNO_OFFSET UNITYSDK_OFFSET(0x1495D600)
#define IMABONNBPKE_LHFANFEPJHL_OFFSET UNITYSDK_OFFSET(0x1495D5F0)
#define IMABONNBPKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1495D1F0)

inline static constexpr unsigned int IMABONNBPKE_TypeDefinitionIndex = 14787;

class IMABONNBPKE : public ::System::Object
{
public:
	::NNFMBMFFJBI PCKGGOHFLAO; // 0x10
	::System::Collections::Generic::List_1<::CBCCIEHFOKI>* DFHCBECEMEK; // 0x20
	::MFMJJPPCBLI* GBBGOOHABJA; // 0x28
	::System::Byte IBBLKMJBGBE; // 0x30
	::System::Boolean _NHGDANABGNJ_k__BackingField; // 0x31
	::System::Byte FAENICJPIJI; // 0x32

	::System::Void _ctor(::NNFMBMFFJBI PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::NNFMBMFFJBI, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + IMABONNBPKE__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Void DJOBENINBLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMABONNBPKE_DJOBENINBLG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::CBCCIEHFOKI>* AGHDIGOIHMB()
	{
		return ((::System::Collections::Generic::List_1<::CBCCIEHFOKI>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMABONNBPKE_AGHDIGOIHMB_OFFSET))(this);
	}

	::System::Boolean LHFANFEPJHL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + IMABONNBPKE_LHFANFEPJHL_OFFSET))(this);
	}

	::System::Void HEJHAGHBFNO(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + IMABONNBPKE_HEJHAGHBFNO_OFFSET))(this, HNKPIJBBEMN);
	}
};
