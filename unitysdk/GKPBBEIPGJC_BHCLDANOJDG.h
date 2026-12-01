#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
class MAKPIILJADI;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GKPBBEIPGJC_BHCLDANOJDG_BBKNDMIDBAM_OFFSET UNITYSDK_OFFSET(0x151FB160)
#define GKPBBEIPGJC_BHCLDANOJDG_IPNMJPCDPHB_OFFSET UNITYSDK_OFFSET(0x151FB2A0)
#define GKPBBEIPGJC_BHCLDANOJDG__CTOR_OFFSET UNITYSDK_OFFSET(0x151FB150)

inline static constexpr unsigned int GKPBBEIPGJC_BHCLDANOJDG_TypeDefinitionIndex = 58241;

class GKPBBEIPGJC_BHCLDANOJDG : public ::System::Object
{
public:
	::MAKPIILJADI* AFEEHNGANKK; // 0x10
	::System::Action_1<::System::Collections::Generic::List_1<::ANBNOOBJMOD*>*>* DKNPACKFMGM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_BHCLDANOJDG__CTOR_OFFSET))(this);
	}

	::System::Void BBKNDMIDBAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_BHCLDANOJDG_BBKNDMIDBAM_OFFSET))(this);
	}

	::System::Void IPNMJPCDPHB(::System::Collections::Generic::List_1<::ANBNOOBJMOD*>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::ANBNOOBJMOD*>*))((::PBYTE)hIl2Cpp + GKPBBEIPGJC_BHCLDANOJDG_IPNMJPCDPHB_OFFSET))(this, EFLDMFCPIEJ);
	}
};
