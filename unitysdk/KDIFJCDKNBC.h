#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BNDDHANCIFI.h"
#include "unitysdk/MLHKICBGIPE.h"

class MFMJJPPCBLI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KDIFJCDKNBC_AFEAAKIAIMO_OFFSET UNITYSDK_OFFSET(0x17714D90)
#define KDIFJCDKNBC__CTOR_OFFSET UNITYSDK_OFFSET(0x17714D80)

inline static constexpr unsigned int KDIFJCDKNBC_TypeDefinitionIndex = 15168;

class KDIFJCDKNBC : public ::BNDDHANCIFI
{
public:
	::System::Void _ctor(::MLHKICBGIPE PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::MLHKICBGIPE, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KDIFJCDKNBC__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}

	::System::Collections::Generic::List_1<::System::Int32>* AFEAAKIAIMO()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDIFJCDKNBC_AFEAAKIAIMO_OFFSET))(this);
	}
};
