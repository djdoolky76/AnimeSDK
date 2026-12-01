#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HCPPOLDGNDL;
class PPKKPJGJIFN;
namespace MoleMole { class CameraShotData; }

#define PPKKPJGJIFN_AOIKPBMMNFA_MLECJEJDBEB_OFFSET UNITYSDK_OFFSET(0x18E88770)
#define PPKKPJGJIFN_AOIKPBMMNFA__CTOR_OFFSET UNITYSDK_OFFSET(0x18E88760)

inline static constexpr unsigned int PPKKPJGJIFN_AOIKPBMMNFA_TypeDefinitionIndex = 95654;

class PPKKPJGJIFN_AOIKPBMMNFA : public ::System::Object
{
public:
	::MoleMole::CameraShotData* GELKNCGIAME; // 0x10
	::PPKKPJGJIFN* FNBOEMNMCMG; // 0x18
	::System::Boolean NDIJFKCDABF; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_AOIKPBMMNFA__CTOR_OFFSET))(this);
	}

	::System::Void MLECJEJDBEB(::HCPPOLDGNDL* FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::HCPPOLDGNDL*))((::PBYTE)hIl2Cpp + PPKKPJGJIFN_AOIKPBMMNFA_MLECJEJDBEB_OFFSET))(this, FMFNCMCILOL);
	}
};
