#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AEKAIMCMNCN.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class DownloadFileInfo; }

#define BHHADOFNOEC_BKBMLFDJGLP_GJILNCONHKF_OFFSET UNITYSDK_OFFSET(0x13762030)
#define BHHADOFNOEC_BKBMLFDJGLP__CTOR_OFFSET UNITYSDK_OFFSET(0x1375E260)

inline static constexpr unsigned int BHHADOFNOEC_BKBMLFDJGLP_TypeDefinitionIndex = 91835;

class BHHADOFNOEC_BKBMLFDJGLP : public ::System::Object
{
public:
	::Il2CppArray<::AEKAIMCMNCN>* DFIMIKBLDKM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHADOFNOEC_BKBMLFDJGLP__CTOR_OFFSET))(this);
	}

	::System::Boolean GJILNCONHKF(::MoleMole::DownloadFileInfo* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::DownloadFileInfo*))((::PBYTE)hIl2Cpp + BHHADOFNOEC_BKBMLFDJGLP_GJILNCONHKF_OFFSET))(this, CLNKAKKJGIA);
	}
};
