#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/System/Object.h"

class IDCDMGBKGBO;
class OGGKDMPGJAM;
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FDCAOPIMLCB_IKBLODOEJCP_BHFGCGBCAAI_OFFSET UNITYSDK_OFFSET(0x14037560)
#define FDCAOPIMLCB_IKBLODOEJCP_FEBJNIEIGFB_OFFSET UNITYSDK_OFFSET(0x14036B10)
#define FDCAOPIMLCB_IKBLODOEJCP_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14037690)
#define FDCAOPIMLCB_IKBLODOEJCP_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14037710)
#define FDCAOPIMLCB_IKBLODOEJCP__CTOR_OFFSET UNITYSDK_OFFSET(0x14036540)

inline static constexpr unsigned int FDCAOPIMLCB_IKBLODOEJCP_TypeDefinitionIndex = 59045;

class FDCAOPIMLCB_IKBLODOEJCP : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::IDCDMGBKGBO*>* LCGHJHCNCLG; // 0x10
	::OGGKDMPGJAM* HHKFGCIADNH; // 0x18
	::MoleMole::HollowChessboard::HollowChessboardUID KIMAMACLKIK; // 0x20

	::System::Void _ctor(::MoleMole::HollowChessboard::HollowChessboardUID KIMAMACLKIK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + FDCAOPIMLCB_IKBLODOEJCP__CTOR_OFFSET))(this, KIMAMACLKIK);
	}

	::System::Collections::Generic::IEnumerator_1<::IDCDMGBKGBO*>* GetEnumerator()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::IDCDMGBKGBO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCAOPIMLCB_IKBLODOEJCP_GETENUMERATOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDCAOPIMLCB_IKBLODOEJCP_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
	}

	::System::Void FEBJNIEIGFB(::System::Collections::Generic::List_1<::IDCDMGBKGBO*>* LCGHJHCNCLG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::IDCDMGBKGBO*>*))((::PBYTE)hIl2Cpp + FDCAOPIMLCB_IKBLODOEJCP_FEBJNIEIGFB_OFFSET))(this, LCGHJHCNCLG);
	}

	::System::Void BHFGCGBCAAI(::MoleMole::HollowChessboard::HollowChessboardUID KIMAMACLKIK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowChessboardUID))((::PBYTE)hIl2Cpp + FDCAOPIMLCB_IKBLODOEJCP_BHFGCGBCAAI_OFFSET))(this, KIMAMACLKIK);
	}
};
