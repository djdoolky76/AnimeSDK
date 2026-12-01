#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Foundation { class MultiVersionDiffConfig; }
namespace System { template <typename T> class Action_1; }

#define JMHLIMCDNJK_LPMDPNOCMLA_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x16B59B40)
#define JMHLIMCDNJK_LPMDPNOCMLA__CTOR_OFFSET UNITYSDK_OFFSET(0x16B59B30)

inline static constexpr unsigned int JMHLIMCDNJK_LPMDPNOCMLA_TypeDefinitionIndex = 55379;

class JMHLIMCDNJK_LPMDPNOCMLA : public ::System::Object
{
public:
	::System::Action_1<::Foundation::MultiVersionDiffConfig*>* CJOMFDLAFLI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMHLIMCDNJK_LPMDPNOCMLA__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::Foundation::MultiVersionDiffConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::MultiVersionDiffConfig*))((::PBYTE)hIl2Cpp + JMHLIMCDNJK_LPMDPNOCMLA_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
