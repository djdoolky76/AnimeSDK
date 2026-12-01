#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOJAPGEJOHM.h"
#include "unitysdk/System/Object.h"

class GMDGFJNKAGP;
class NGLNMFBDCPE;
namespace Foundation { class IEntity; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CDCAHFLEFEH_AIGKGIDBJEP_OFFSET UNITYSDK_OFFSET(0x211EF630)
#define CDCAHFLEFEH_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x211EF640)
#define CDCAHFLEFEH_CHENMDMELEG_OFFSET UNITYSDK_OFFSET(0x211EF980)
#define CDCAHFLEFEH_DISPOSE_OFFSET UNITYSDK_OFFSET(0x211EF230)
#define CDCAHFLEFEH_FBLDIMOIBLD_OFFSET UNITYSDK_OFFSET(0x211F0690)
#define CDCAHFLEFEH_FGFKFHJIOOB_OFFSET UNITYSDK_OFFSET(0x211F0890)
#define CDCAHFLEFEH_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x211EF8D0)
#define CDCAHFLEFEH_FOLMBAAKEGP_OFFSET UNITYSDK_OFFSET(0x211EF540)
#define CDCAHFLEFEH_GKBCJDNCNPE_OFFSET UNITYSDK_OFFSET(0x211EFFF0)
#define CDCAHFLEFEH_OLEINMJPLBA_OFFSET UNITYSDK_OFFSET(0x211F03E0)
#define CDCAHFLEFEH_PNHFJMLBKGM_OFFSET UNITYSDK_OFFSET(0x211EFBA0)
#define CDCAHFLEFEH__CTOR_OFFSET UNITYSDK_OFFSET(0x211EF220)

inline static constexpr unsigned int CDCAHFLEFEH_TypeDefinitionIndex = 18413;

class CDCAHFLEFEH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::BOJAPGEJOHM>* ADFFLGPBOCP; // 0x10
	::Foundation::IEntity* PEJHMAJJIIL; // 0x18
	::System::Collections::Generic::Dictionary_2<::BOJAPGEJOHM, ::GMDGFJNKAGP*>* BIJLDJMCABO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCAHFLEFEH__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCAHFLEFEH_DISPOSE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::BOJAPGEJOHM>* AIGKGIDBJEP()
	{
		return ((::System::Collections::Generic::List_1<::BOJAPGEJOHM>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCAHFLEFEH_AIGKGIDBJEP_OFFSET))(this);
	}

	::System::Void FOLMBAAKEGP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCAHFLEFEH_FOLMBAAKEGP_OFFSET))(this);
	}

	static ::CDCAHFLEFEH* AOMOFJPKLFK()
	{
		return ((::CDCAHFLEFEH*(*)())((::PBYTE)hIl2Cpp + CDCAHFLEFEH_AOMOFJPKLFK_OFFSET))();
	}

	::System::Void CHENMDMELEG(::BOJAPGEJOHM DEOAGDFNNFD, ::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::BOJAPGEJOHM, ::System::Single))((::PBYTE)hIl2Cpp + CDCAHFLEFEH_CHENMDMELEG_OFFSET))(this, DEOAGDFNNFD, HNKPIJBBEMN);
	}

	::GMDGFJNKAGP* PNHFJMLBKGM(::BOJAPGEJOHM GJAIDBBKNBF)
	{
		return ((::GMDGFJNKAGP*(*)(::PVOID, ::BOJAPGEJOHM))((::PBYTE)hIl2Cpp + CDCAHFLEFEH_PNHFJMLBKGM_OFFSET))(this, GJAIDBBKNBF);
	}

	::System::Void FMPEKGHEDAM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCAHFLEFEH_FMPEKGHEDAM_OFFSET))(this);
	}

	::System::Boolean GKBCJDNCNPE(::BOJAPGEJOHM DEOAGDFNNFD, ::GMDGFJNKAGP*& FCENKHCCIBN)
	{
		return ((::System::Boolean(*)(::PVOID, ::BOJAPGEJOHM, ::GMDGFJNKAGP*&))((::PBYTE)hIl2Cpp + CDCAHFLEFEH_GKBCJDNCNPE_OFFSET))(this, DEOAGDFNNFD, FCENKHCCIBN);
	}

	::System::Void OLEINMJPLBA(::GMDGFJNKAGP* FCENKHCCIBN)
	{
		return ((::System::Void(*)(::PVOID, ::GMDGFJNKAGP*))((::PBYTE)hIl2Cpp + CDCAHFLEFEH_OLEINMJPLBA_OFFSET))(this, FCENKHCCIBN);
	}

	::System::Void FBLDIMOIBLD(::Foundation::IEntity* FJMKJNLDGLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::IEntity*))((::PBYTE)hIl2Cpp + CDCAHFLEFEH_FBLDIMOIBLD_OFFSET))(this, FJMKJNLDGLJ);
	}

	::System::Void FGFKFHJIOOB(::NGLNMFBDCPE* FBGPAJMPGOK)
	{
		return ((::System::Void(*)(::PVOID, ::NGLNMFBDCPE*))((::PBYTE)hIl2Cpp + CDCAHFLEFEH_FGFKFHJIOOB_OFFSET))(this, FBGPAJMPGOK);
	}
};
