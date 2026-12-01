#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPPDMIJCAPF_JOOFAOAKOEH.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoEffect_LayeredEffect; }

#define BPPDMIJCAPF_FLEDMEAFADN__CTOR_OFFSET UNITYSDK_OFFSET(0x1B576810)

inline static constexpr unsigned int BPPDMIJCAPF_FLEDMEAFADN_TypeDefinitionIndex = 63398;

class BPPDMIJCAPF_FLEDMEAFADN : public ::System::Object
{
public:
	::MoleMole::MonoEffect_LayeredEffect* ILIMDJNOIHO; // 0x10
	::BPPDMIJCAPF_JOOFAOAKOEH HBJLOELCJFI; // 0x18
	::BPPDMIJCAPF_JOOFAOAKOEH EPKEIDMKGJP; // 0x1C
	::System::Single OHKPJCADNOK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPPDMIJCAPF_FLEDMEAFADN__CTOR_OFFSET))(this);
	}
};
