#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFOGHJBMEJN.h"
#include "unitysdk/System/Object.h"

#define CFDBEKCNOCO_JEGPFABFBCD_EFHIGBHIJKJ_OFFSET UNITYSDK_OFFSET(0x12C26C20)
#define CFDBEKCNOCO_JEGPFABFBCD_GIFFICOEEPA_OFFSET UNITYSDK_OFFSET(0x12C26CC0)
#define CFDBEKCNOCO_JEGPFABFBCD__CTOR_OFFSET UNITYSDK_OFFSET(0x12C26C10)

inline static constexpr unsigned int CFDBEKCNOCO_JEGPFABFBCD_TypeDefinitionIndex = 76875;

class CFDBEKCNOCO_JEGPFABFBCD : public ::System::Object
{
public:
	::EFOGHJBMEJN NMEILAOKDEJ; // 0x10
	::EFOGHJBMEJN MEKAHAEOIKI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDBEKCNOCO_JEGPFABFBCD__CTOR_OFFSET))(this);
	}

	::System::Void EFHIGBHIJKJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDBEKCNOCO_JEGPFABFBCD_EFHIGBHIJKJ_OFFSET))(this);
	}

	::System::Void GIFFICOEEPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFDBEKCNOCO_JEGPFABFBCD_GIFFICOEEPA_OFFSET))(this);
	}
};
