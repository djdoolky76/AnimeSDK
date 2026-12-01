#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
class IACDMKFJNCH;
class KMNBJNLHIBL;
class NLIHOEHICEJ;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NLIHOEHICEJ_FPIJLODIKHN_OFBNOHNKGAK_OFFSET UNITYSDK_OFFSET(0xF089860)
#define NLIHOEHICEJ_FPIJLODIKHN__CTOR_OFFSET UNITYSDK_OFFSET(0xF089850)

inline static constexpr unsigned int NLIHOEHICEJ_FPIJLODIKHN_TypeDefinitionIndex = 39422;

class NLIHOEHICEJ_FPIJLODIKHN : public ::System::Object
{
public:
	::IACDMKFJNCH* KFIJNIPPPLE; // 0x10
	::NLIHOEHICEJ* FNBOEMNMCMG; // 0x18
	::KMNBJNLHIBL* KNDNAPBDIDM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_FPIJLODIKHN__CTOR_OFFSET))(this);
	}

	::System::Void OFBNOHNKGAK(::System::Collections::Generic::List_1<::ANBNOOBJMOD*>* GNOKLBPGLMH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::ANBNOOBJMOD*>*))((::PBYTE)hIl2Cpp + NLIHOEHICEJ_FPIJLODIKHN_OFBNOHNKGAK_OFFSET))(this, GNOKLBPGLMH);
	}
};
