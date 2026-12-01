#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MJEFKAAOHKC.h"

class EBCLJGKEICM;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ABEBHNHEJLG_GCNOFDFEPMC_OFFSET UNITYSDK_OFFSET(0x1CE622F0)
#define ABEBHNHEJLG_ODMMCFDANNJ_OFFSET UNITYSDK_OFFSET(0x1CE622E0)
#define ABEBHNHEJLG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE62250)

inline static constexpr unsigned int ABEBHNHEJLG_TypeDefinitionIndex = 66550;

class ABEBHNHEJLG : public ::MJEFKAAOHKC
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* IBBKLOPPCAD; // 0x18
	::EBCLJGKEICM* _PDJLONBLBBP_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABEBHNHEJLG__CTOR_OFFSET))(this);
	}

	::System::Void ODMMCFDANNJ(::EBCLJGKEICM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::EBCLJGKEICM*))((::PBYTE)hIl2Cpp + ABEBHNHEJLG_ODMMCFDANNJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::EBCLJGKEICM* GCNOFDFEPMC()
	{
		return ((::EBCLJGKEICM*(*)(::PVOID))((::PBYTE)hIl2Cpp + ABEBHNHEJLG_GCNOFDFEPMC_OFFSET))(this);
	}
};
