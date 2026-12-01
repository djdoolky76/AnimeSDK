#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define GOGLBDAKAPE_FMIIDDNPGBI_OFFSET UNITYSDK_OFFSET(0x15209890)
#define GOGLBDAKAPE_ILEHAOLPEJG_OFFSET UNITYSDK_OFFSET(0x15209630)
#define GOGLBDAKAPE_NPHFMFGNFAJ_OFFSET UNITYSDK_OFFSET(0x15209880)
#define GOGLBDAKAPE_OFDNOBNCIFA_OFFSET UNITYSDK_OFFSET(0x152095D0)
#define GOGLBDAKAPE__CTOR_OFFSET UNITYSDK_OFFSET(0x15209550)

inline static constexpr unsigned int GOGLBDAKAPE_TypeDefinitionIndex = 55332;

class GOGLBDAKAPE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* _NMHFOJDGKGA_k__BackingField; // 0x10

	::System::Void _ctor(::System::Collections::Generic::List_1<::System::Int32>* BHAPMEALOLF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + GOGLBDAKAPE__CTOR_OFFSET))(this, BHAPMEALOLF);
	}

	::System::Boolean OFDNOBNCIFA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOGLBDAKAPE_OFDNOBNCIFA_OFFSET))(this);
	}

	::System::Boolean ILEHAOLPEJG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOGLBDAKAPE_ILEHAOLPEJG_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Int32>* NPHFMFGNFAJ()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GOGLBDAKAPE_NPHFMFGNFAJ_OFFSET))(this);
	}

	::System::Void FMIIDDNPGBI(::System::Collections::Generic::List_1<::System::Int32>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + GOGLBDAKAPE_FMIIDDNPGBI_OFFSET))(this, HNKPIJBBEMN);
	}
};
