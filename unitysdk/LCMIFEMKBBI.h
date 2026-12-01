#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/Vector2Int.h"
#include "unitysdk/System/ValueTuple_2.h"

class CBIIJMEBDEF;
class FLIAIFKGEGI;
class PCPHNLJBEIC;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LCMIFEMKBBI_BBEIOEOGGED_OFFSET UNITYSDK_OFFSET(0x1A711CB0)
#define LCMIFEMKBBI_FHFNAEGIFJL_OFFSET UNITYSDK_OFFSET(0x1A711DD0)
#define LCMIFEMKBBI_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x1A711D00)
#define LCMIFEMKBBI_JMCBDJCNIEN_OFFSET UNITYSDK_OFFSET(0x1A711FF0)
#define LCMIFEMKBBI_KMAJDMNHGGH_OFFSET UNITYSDK_OFFSET(0x1A711C10)
#define LCMIFEMKBBI_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1A711E30)
#define LCMIFEMKBBI_MKKOMMAAJAL_OFFSET UNITYSDK_OFFSET(0x1A711E80)
#define LCMIFEMKBBI_MLCGKENPGAE_OFFSET UNITYSDK_OFFSET(0x1A711C60)
#define LCMIFEMKBBI__CTOR_OFFSET UNITYSDK_OFFSET(0x1A711E70)

inline static constexpr unsigned int LCMIFEMKBBI_TypeDefinitionIndex = 49907;

class LCMIFEMKBBI
{
public:
	::CBIIJMEBDEF* JBOFNDOLPDH; // 0x40
	::System::Boolean PEJFADHCDOK; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCMIFEMKBBI__CTOR_OFFSET))(this);
	}

	::System::Void KMAJDMNHGGH(::PCPHNLJBEIC* CHGOOCPLBIH)
	{
		return ((::System::Void(*)(::PVOID, ::PCPHNLJBEIC*))((::PBYTE)hIl2Cpp + LCMIFEMKBBI_KMAJDMNHGGH_OFFSET))(this, CHGOOCPLBIH);
	}

	::System::Void MLCGKENPGAE(::PCPHNLJBEIC* KNIJMGMHKNA, ::PCPHNLJBEIC* GPMPDIGCOMM)
	{
		return ((::System::Void(*)(::PVOID, ::PCPHNLJBEIC*, ::PCPHNLJBEIC*))((::PBYTE)hIl2Cpp + LCMIFEMKBBI_MLCGKENPGAE_OFFSET))(this, KNIJMGMHKNA, GPMPDIGCOMM);
	}

	::System::Void BBEIOEOGGED(::PCPHNLJBEIC* APKFKFGBJBE)
	{
		return ((::System::Void(*)(::PVOID, ::PCPHNLJBEIC*))((::PBYTE)hIl2Cpp + LCMIFEMKBBI_BBEIOEOGGED_OFFSET))(this, APKFKFGBJBE);
	}

	::System::Void HGIHKAMDCAO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LCMIFEMKBBI_HGIHKAMDCAO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean FHFNAEGIFJL()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LCMIFEMKBBI_FHFNAEGIFJL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCMIFEMKBBI_LNNGJAIFIPB_OFFSET))(this);
	}

	::System::Void MKKOMMAAJAL(::FLIAIFKGEGI* FNDJFGOGKAO, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>* ELEMPKCABCN, ::MoleMole::Vector2Int BLBCOPPEGPJ, ::System::ValueTuple_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell> KEAMNIJGKBG, ::System::Single DGHJCOLLDFD, ::System::Boolean DIJHMLDDGHC)
	{
		return ((::System::Void(*)(::PVOID, ::FLIAIFKGEGI*, ::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowCell>*, ::MoleMole::Vector2Int, ::System::ValueTuple_2<::MoleMole::HollowChessboard::HollowCell, ::MoleMole::HollowChessboard::HollowCell>, ::System::Single, ::System::Boolean))((::PBYTE)hIl2Cpp + LCMIFEMKBBI_MKKOMMAAJAL_OFFSET))(this, FNDJFGOGKAO, ELEMPKCABCN, BLBCOPPEGPJ, KEAMNIJGKBG, DGHJCOLLDFD, DIJHMLDDGHC);
	}

	::System::Void JMCBDJCNIEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCMIFEMKBBI_JMCBDJCNIEN_OFFSET))(this);
	}
};
