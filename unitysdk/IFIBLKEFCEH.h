#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ENDALECDBKA.h"

class MJLBMJLDPHG;
template <typename T1, typename T2> class APMIMJLFAJA_2;

#define IFIBLKEFCEH_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x11BAED30)
#define IFIBLKEFCEH_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x11BAEBC0)
#define IFIBLKEFCEH_HCJLKIPOAFK_OFFSET UNITYSDK_OFFSET(0x11BAEE40)
#define IFIBLKEFCEH_LCBDAGADLFI_OFFSET UNITYSDK_OFFSET(0x11BAEDC0)
#define IFIBLKEFCEH_NBFDNMJOOAK_OFFSET UNITYSDK_OFFSET(0x11BAED20)
#define IFIBLKEFCEH__CTOR_OFFSET UNITYSDK_OFFSET(0x11BAED10)

inline static constexpr unsigned int IFIBLKEFCEH_TypeDefinitionIndex = 60364;

class IFIBLKEFCEH : public ::ENDALECDBKA
{
public:
	::APMIMJLFAJA_2<::System::Int32, ::MJLBMJLDPHG*>* _BHGMGJEAHMB_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIBLKEFCEH__CTOR_OFFSET))(this);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIBLKEFCEH_EBKNDCDKOGD_OFFSET))(this);
	}

	::APMIMJLFAJA_2<::System::Int32, ::MJLBMJLDPHG*>* NBFDNMJOOAK()
	{
		return ((::APMIMJLFAJA_2<::System::Int32, ::MJLBMJLDPHG*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIBLKEFCEH_NBFDNMJOOAK_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIBLKEFCEH_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void LCBDAGADLFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIBLKEFCEH_LCBDAGADLFI_OFFSET))(this);
	}

	::System::Void HCJLKIPOAFK(::APMIMJLFAJA_2<::System::Int32, ::MJLBMJLDPHG*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::APMIMJLFAJA_2<::System::Int32, ::MJLBMJLDPHG*>*))((::PBYTE)hIl2Cpp + IFIBLKEFCEH_HCJLKIPOAFK_OFFSET))(this, HNKPIJBBEMN);
	}
};
