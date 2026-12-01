#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MGAMDBOAGFC;
namespace System { class Action; }
namespace System { class Exception; }

#define MGAMDBOAGFC_GCBCKFMIDBD_AMOELOLNMDG_OFFSET UNITYSDK_OFFSET(0x148E3AB0)
#define MGAMDBOAGFC_GCBCKFMIDBD__CTOR_OFFSET UNITYSDK_OFFSET(0x148E3AA0)

inline static constexpr unsigned int MGAMDBOAGFC_GCBCKFMIDBD_TypeDefinitionIndex = 60733;

class MGAMDBOAGFC_GCBCKFMIDBD : public ::System::Object
{
public:
	::System::Action* IBMFCDDPEBO; // 0x10
	::MGAMDBOAGFC* HLNCPHGCEDL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_GCBCKFMIDBD__CTOR_OFFSET))(this);
	}

	::System::Void AMOELOLNMDG(::System::Exception* MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + MGAMDBOAGFC_GCBCKFMIDBD_AMOELOLNMDG_OFFSET))(this, MGGDCJKMBEP);
	}
};
