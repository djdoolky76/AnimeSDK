#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Foundation { class MultiVersionDiffConfig; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define JMHLIMCDNJK_NNKGHOHFKFB_EPOHBLMEBHH_OFFSET UNITYSDK_OFFSET(0x1C3E4B90)
#define JMHLIMCDNJK_NNKGHOHFKFB__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3E4B80)

inline static constexpr unsigned int JMHLIMCDNJK_NNKGHOHFKFB_TypeDefinitionIndex = 55380;

class JMHLIMCDNJK_NNKGHOHFKFB : public ::System::Object
{
public:
	::System::Action_1<::System::String*>* PFMDDKMKGOI; // 0x10
	::System::String* BEPHKLCCNAF; // 0x18
	::System::Action_1<::System::Single>* HACCGEHBGIM; // 0x20
	::System::Single CMAMOLLCAJB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMHLIMCDNJK_NNKGHOHFKFB__CTOR_OFFSET))(this);
	}

	::System::Void EPOHBLMEBHH(::Foundation::MultiVersionDiffConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::MultiVersionDiffConfig*))((::PBYTE)hIl2Cpp + JMHLIMCDNJK_NNKGHOHFKFB_EPOHBLMEBHH_OFFSET))(this, HBJOMBHDEDL);
	}
};
