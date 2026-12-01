#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { template <typename T> class Action_1; }

#define BGMLGNCIHOA_LIOPAGMAKIG_GCNEOMENBKF_OFFSET UNITYSDK_OFFSET(0x1818EEB0)
#define BGMLGNCIHOA_LIOPAGMAKIG_NBKGBOMMLAD_OFFSET UNITYSDK_OFFSET(0x1818EE60)
#define BGMLGNCIHOA_LIOPAGMAKIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1818EE50)

inline static constexpr unsigned int BGMLGNCIHOA_LIOPAGMAKIG_TypeDefinitionIndex = 79309;

class BGMLGNCIHOA_LIOPAGMAKIG : public ::System::Object
{
public:
	::System::Action_1<::System::Int32>* FBOBPCBMJCP; // 0x10
	::System::Int32 BLDFBLKGCLE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_LIOPAGMAKIG__CTOR_OFFSET))(this);
	}

	::System::Void NBKGBOMMLAD(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_LIOPAGMAKIG_NBKGBOMMLAD_OFFSET))(this, OOFOCBNMLHG);
	}

	::System::Void GCNEOMENBKF(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + BGMLGNCIHOA_LIOPAGMAKIG_GCNEOMENBKF_OFFSET))(this, OOFOCBNMLHG);
	}
};
