#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class OMOBFLFNDOF;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
template <typename T> class GNLPHIKEIML_1;

#define LANHIGCEJEN_OPOBADLOAMF_KAJLPLMFMAM_OFFSET UNITYSDK_OFFSET(0x167FF9B0)
#define LANHIGCEJEN_OPOBADLOAMF_KMMJKGGCHDB_OFFSET UNITYSDK_OFFSET(0x167FFA30)
#define LANHIGCEJEN_OPOBADLOAMF__CTOR_OFFSET UNITYSDK_OFFSET(0x167FF9A0)

inline static constexpr unsigned int LANHIGCEJEN_OPOBADLOAMF_TypeDefinitionIndex = 54210;

class LANHIGCEJEN_OPOBADLOAMF : public ::System::Object
{
public:
	::System::Action_1<::GNLPHIKEIML_1<::OMOBFLFNDOF*>*>* HFDCCPOBOJC; // 0x10
	::System::Action* BIOHJAKCKMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LANHIGCEJEN_OPOBADLOAMF__CTOR_OFFSET))(this);
	}

	::System::Void KAJLPLMFMAM(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LANHIGCEJEN_OPOBADLOAMF_KAJLPLMFMAM_OFFSET))(this, KGJJFADDCOI);
	}

	::System::Void KMMJKGGCHDB(::CAJPOMFEFDH* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + LANHIGCEJEN_OPOBADLOAMF_KMMJKGGCHDB_OFFSET))(this, DLJMODDIHLD);
	}
};
