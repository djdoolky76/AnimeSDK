#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NBKKOGDFLKB;
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define PEABJDPDOGM_DCDLLLILNDB_OFFSET UNITYSDK_OFFSET(0x2052A250)
#define PEABJDPDOGM_GHPJDJBCJPO_OFFSET UNITYSDK_OFFSET(0x2052A370)
#define PEABJDPDOGM__CTOR_OFFSET UNITYSDK_OFFSET(0x2052A240)

inline static constexpr unsigned int PEABJDPDOGM_TypeDefinitionIndex = 19333;

class PEABJDPDOGM : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PEABJDPDOGM__CTOR_OFFSET))(this);
	}

	::System::Void DCDLLLILNDB(::NBKKOGDFLKB* MLECCMEGHOD, ::System::Collections::Generic::IList_1<::NBKKOGDFLKB*>* DNIKCOGPEFM)
	{
		return ((::System::Void(*)(::PVOID, ::NBKKOGDFLKB*, ::System::Collections::Generic::IList_1<::NBKKOGDFLKB*>*))((::PBYTE)hIl2Cpp + PEABJDPDOGM_DCDLLLILNDB_OFFSET))(this, MLECCMEGHOD, DNIKCOGPEFM);
	}

	::System::Void GHPJDJBCJPO(::NBKKOGDFLKB* MLECCMEGHOD, ::System::Collections::Generic::IList_1<::NBKKOGDFLKB*>* DNIKCOGPEFM)
	{
		return ((::System::Void(*)(::PVOID, ::NBKKOGDFLKB*, ::System::Collections::Generic::IList_1<::NBKKOGDFLKB*>*))((::PBYTE)hIl2Cpp + PEABJDPDOGM_GHPJDJBCJPO_OFFSET))(this, MLECCMEGHOD, DNIKCOGPEFM);
	}
};
