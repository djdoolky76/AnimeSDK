#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BIJGHLMGAHH.h"
#include "unitysdk/EBJJEEPALOM.h"

class FOOJFLOAJBP;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NDIAMGDCMAB_BKEPHBOFIGL_OFFSET UNITYSDK_OFFSET(0x140CB970)
#define NDIAMGDCMAB_CDMHCFLNMCL_OFFSET UNITYSDK_OFFSET(0x140CBA00)
#define NDIAMGDCMAB_DJAGLAJOCOL_OFFSET UNITYSDK_OFFSET(0x140CB960)
#define NDIAMGDCMAB_DLJPGLGAJGF_OFFSET UNITYSDK_OFFSET(0x140CB740)
#define NDIAMGDCMAB_EOHJFJMNHEL_OFFSET UNITYSDK_OFFSET(0x140CB950)
#define NDIAMGDCMAB_LBDGLBGFHNA_OFFSET UNITYSDK_OFFSET(0x140CB750)
#define NDIAMGDCMAB__CTOR_OFFSET UNITYSDK_OFFSET(0x140CB8D0)

inline static constexpr unsigned int NDIAMGDCMAB_TypeDefinitionIndex = 88063;

class NDIAMGDCMAB : public ::EBJJEEPALOM
{
public:
	::System::Collections::Generic::List_1<::FOOJFLOAJBP*>* _BPJONBOHCJE_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDIAMGDCMAB__CTOR_OFFSET))(this);
	}

	::BIJGHLMGAHH DLJPGLGAJGF()
	{
		return ((::BIJGHLMGAHH(*)(::PVOID))((::PBYTE)hIl2Cpp + NDIAMGDCMAB_DLJPGLGAJGF_OFFSET))(this);
	}

	::System::Boolean LBDGLBGFHNA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NDIAMGDCMAB_LBDGLBGFHNA_OFFSET))(this);
	}

	::System::Void EOHJFJMNHEL(::System::Collections::Generic::List_1<::FOOJFLOAJBP*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::FOOJFLOAJBP*>*))((::PBYTE)hIl2Cpp + NDIAMGDCMAB_EOHJFJMNHEL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::FOOJFLOAJBP*>* DJAGLAJOCOL()
	{
		return ((::System::Collections::Generic::List_1<::FOOJFLOAJBP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDIAMGDCMAB_DJAGLAJOCOL_OFFSET))(this);
	}

	::System::Void BKEPHBOFIGL(::FOOJFLOAJBP* JOMFADIEDAC)
	{
		return ((::System::Void(*)(::PVOID, ::FOOJFLOAJBP*))((::PBYTE)hIl2Cpp + NDIAMGDCMAB_BKEPHBOFIGL_OFFSET))(this, JOMFADIEDAC);
	}

	::System::Boolean CDMHCFLNMCL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NDIAMGDCMAB_CDMHCFLNMCL_OFFSET))(this);
	}
};
