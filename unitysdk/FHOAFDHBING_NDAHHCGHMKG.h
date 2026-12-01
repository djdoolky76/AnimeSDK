#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIWindowController; }

#define FHOAFDHBING_NDAHHCGHMKG_KLHKNCPIMFA_OFFSET UNITYSDK_OFFSET(0x16034D50)
#define FHOAFDHBING_NDAHHCGHMKG__CTOR_OFFSET UNITYSDK_OFFSET(0x16034D40)

inline static constexpr unsigned int FHOAFDHBING_NDAHHCGHMKG_TypeDefinitionIndex = 93203;

class FHOAFDHBING_NDAHHCGHMKG : public ::System::Object
{
public:
	::System::Int32 MCOEFKADNAC; // 0x10
	::System::Int32 POHNJGLLFEO; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHOAFDHBING_NDAHHCGHMKG__CTOR_OFFSET))(this);
	}

	::MoleMole::UIWindowController* KLHKNCPIMFA()
	{
		return ((::MoleMole::UIWindowController*(*)(::PVOID))((::PBYTE)hIl2Cpp + FHOAFDHBING_NDAHHCGHMKG_KLHKNCPIMFA_OFFSET))(this);
	}
};
