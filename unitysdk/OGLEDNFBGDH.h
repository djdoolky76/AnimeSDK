#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

namespace System { class EventArgs; }

#define OGLEDNFBGDH_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x15DEAEF0)
#define OGLEDNFBGDH_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x15DEB190)
#define OGLEDNFBGDH_JJFCJNOKPBJ_OFFSET UNITYSDK_OFFSET(0x15DEB220)
#define OGLEDNFBGDH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15DEAD50)
#define OGLEDNFBGDH__CTOR_OFFSET UNITYSDK_OFFSET(0x15DEB150)

inline static constexpr unsigned int OGLEDNFBGDH_TypeDefinitionIndex = 77360;

class OGLEDNFBGDH : public ::PPIELFNCOMP
{
public:
	::System::Int32 IIPLNHJPMPJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGLEDNFBGDH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGLEDNFBGDH_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGLEDNFBGDH_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGLEDNFBGDH_IPCIDKJCGND_OFFSET))(this);
	}

	::System::Void JJFCJNOKPBJ(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + OGLEDNFBGDH_JJFCJNOKPBJ_OFFSET))(this, JKPKOLGAMFD);
	}
};
