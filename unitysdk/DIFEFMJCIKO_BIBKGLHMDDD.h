#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DIFEFMJCIKO;
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }

#define DIFEFMJCIKO_BIBKGLHMDDD_GOAEDPMLILD_OFFSET UNITYSDK_OFFSET(0x12EE5950)
#define DIFEFMJCIKO_BIBKGLHMDDD_PDMGIJJMFLE_OFFSET UNITYSDK_OFFSET(0x12EE59B0)
#define DIFEFMJCIKO_BIBKGLHMDDD__CTOR_OFFSET UNITYSDK_OFFSET(0x12EE5940)

inline static constexpr unsigned int DIFEFMJCIKO_BIBKGLHMDDD_TypeDefinitionIndex = 97058;

class DIFEFMJCIKO_BIBKGLHMDDD : public ::System::Object
{
public:
	::System::String* NGMILGINFFK; // 0x10
	::DIFEFMJCIKO* FNBOEMNMCMG; // 0x18
	::System::Action_2<::System::String*, ::System::String*>* IGBPMGOLOJP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIFEFMJCIKO_BIBKGLHMDDD__CTOR_OFFSET))(this);
	}

	::System::Void GOAEDPMLILD(::System::String* LFMOEMGMMNA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DIFEFMJCIKO_BIBKGLHMDDD_GOAEDPMLILD_OFFSET))(this, LFMOEMGMMNA);
	}

	::System::Void PDMGIJJMFLE(::System::String* LFMOEMGMMNA, ::System::String* MHPHJNEIFDG)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + DIFEFMJCIKO_BIBKGLHMDDD_PDMGIJJMFLE_OFFSET))(this, LFMOEMGMMNA, MHPHJNEIFDG);
	}
};
