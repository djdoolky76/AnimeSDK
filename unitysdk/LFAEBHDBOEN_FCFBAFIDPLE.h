#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LFAEBHDBOEN_OBMCOJCLMPD;
namespace System::Collections { class IEnumerator; }

#define LFAEBHDBOEN_FCFBAFIDPLE_HHEEONFOHNG_OFFSET UNITYSDK_OFFSET(0x1A718F80)
#define LFAEBHDBOEN_FCFBAFIDPLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1A718F70)

inline static constexpr unsigned int LFAEBHDBOEN_FCFBAFIDPLE_TypeDefinitionIndex = 45597;

class LFAEBHDBOEN_FCFBAFIDPLE : public ::System::Object
{
public:
	::LFAEBHDBOEN_OBMCOJCLMPD* FKJKLFMLNDC; // 0x10
	::System::Single POCLOGKGCAM; // 0x18
	::System::Single MNDBELPBMPE; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAEBHDBOEN_FCFBAFIDPLE__CTOR_OFFSET))(this);
	}

	::System::Collections::IEnumerator* HHEEONFOHNG()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFAEBHDBOEN_FCFBAFIDPLE_HHEEONFOHNG_OFFSET))(this);
	}
};
