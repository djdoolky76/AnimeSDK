#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;
class IOMBLOPLJAF;
class LKFLLOIPLKC;
namespace System { template <typename T> class Action_1; }

#define IACDMKFJNCH_HGBNCAJAEDI_IGAFAOBNMGB_OFFSET UNITYSDK_OFFSET(0x15C14B80)
#define IACDMKFJNCH_HGBNCAJAEDI__CTOR_OFFSET UNITYSDK_OFFSET(0x15C14B70)

inline static constexpr unsigned int IACDMKFJNCH_HGBNCAJAEDI_TypeDefinitionIndex = 53012;

class IACDMKFJNCH_HGBNCAJAEDI : public ::System::Object
{
public:
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x10
	::System::Action_1<::IOMBLOPLJAF*>* EHBPOMICKLD; // 0x18
	::System::UInt32 CJDHHKACOIJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_HGBNCAJAEDI__CTOR_OFFSET))(this);
	}

	::System::Void IGAFAOBNMGB(::LKFLLOIPLKC* CEJDBPLDPBK)
	{
		return ((::System::Void(*)(::PVOID, ::LKFLLOIPLKC*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_HGBNCAJAEDI_IGAFAOBNMGB_OFFSET))(this, CEJDBPLDPBK);
	}
};
