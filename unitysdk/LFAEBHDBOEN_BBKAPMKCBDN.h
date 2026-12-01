#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class LFAEBHDBOEN_OBMCOJCLMPD;
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class AnimationCurve; }

#define LFAEBHDBOEN_BBKAPMKCBDN_GOPACIEOCKG_OFFSET UNITYSDK_OFFSET(0x1588E930)
#define LFAEBHDBOEN_BBKAPMKCBDN__CTOR_OFFSET UNITYSDK_OFFSET(0x1588E920)

inline static constexpr unsigned int LFAEBHDBOEN_BBKAPMKCBDN_TypeDefinitionIndex = 45595;

class LFAEBHDBOEN_BBKAPMKCBDN : public ::System::Object
{
public:
	::UnityEngine::AnimationCurve* GAJFPILEJJJ; // 0x10
	::LFAEBHDBOEN_OBMCOJCLMPD* LDGNLJEMLJP; // 0x18
	::UnityEngine::AnimationCurve* IHIJDMKECFC; // 0x20
	::UnityEngine::AnimationCurve* HPDJBEJKEAL; // 0x28
	::System::Single ABEEJAJBLCO; // 0x30
	::UnityEngine::Vector3 ENKMGEIGJHB; // 0x34
	::System::Single BJABHMIFPAB; // 0x40
	::System::Single NGOCPEOMMPJ; // 0x44
	::System::Single BHKNLCNOKAK; // 0x48
	::System::Single IMEFCCDIECA; // 0x4C
	::UnityEngine::Vector3 CCDCOAGEHBJ; // 0x50
	::System::Single MABJMCMOBGK; // 0x5C
	::UnityEngine::Vector3 BFOOEPCDMAP; // 0x60
	::UnityEngine::Vector3 JAKPIGBCGEH; // 0x6C
	::System::Single EBPNPNCPOGI; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAEBHDBOEN_BBKAPMKCBDN__CTOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* GOPACIEOCKG()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAEBHDBOEN_BBKAPMKCBDN_GOPACIEOCKG_OFFSET))(this);
	}
};
