#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PLBONJPCIBJ;
namespace MoleMole::GalGame { class GalBubbleStoryNode; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LKLCDKMJINM_EGMPLGEBDJN_OFFSET UNITYSDK_OFFSET(0x1AFCC2A0)
#define LKLCDKMJINM_EKFJLPLAKOJ_OFFSET UNITYSDK_OFFSET(0x1AFCC340)
#define LKLCDKMJINM_GETDURATIONINSECEXCEPTCOMMONDELAY_OFFSET UNITYSDK_OFFSET(0x1AFCC400)
#define LKLCDKMJINM_GIMJPGGFFDK_OFFSET UNITYSDK_OFFSET(0x1AFCC350)
#define LKLCDKMJINM_HECDANBMAMC_OFFSET UNITYSDK_OFFSET(0x1AFCC370)
#define LKLCDKMJINM__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFCC210)

inline static constexpr unsigned int LKLCDKMJINM_TypeDefinitionIndex = 83424;

class LKLCDKMJINM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::GalGame::GalBubbleStoryNode*>* NNIDFFKDOIA; // 0x10

	::System::Void _ctor(::System::Collections::Generic::List_1<::MoleMole::GalGame::GalBubbleStoryNode*>* NNIDFFKDOIA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::GalGame::GalBubbleStoryNode*>*))((::PBYTE)hIl2Cpp + LKLCDKMJINM__CTOR_OFFSET))(this, NNIDFFKDOIA);
	}

	::System::Single EGMPLGEBDJN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LKLCDKMJINM_EGMPLGEBDJN_OFFSET))(this);
	}

	::System::Single EKFJLPLAKOJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LKLCDKMJINM_EKFJLPLAKOJ_OFFSET))(this);
	}

	::System::Int32 GIMJPGGFFDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LKLCDKMJINM_GIMJPGGFFDK_OFFSET))(this);
	}

	::PLBONJPCIBJ* HECDANBMAMC(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PLBONJPCIBJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LKLCDKMJINM_HECDANBMAMC_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Single GetDurationInSecExceptCommonDelay(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LKLCDKMJINM_GETDURATIONINSECEXCEPTCOMMONDELAY_OFFSET))(this, BIOCAHKFBAA);
	}
};
