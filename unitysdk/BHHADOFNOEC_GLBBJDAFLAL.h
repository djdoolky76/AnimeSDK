#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AEKAIMCMNCN.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class DownloadFileInfo; }

#define BHHADOFNOEC_GLBBJDAFLAL_NGJOAGBIGMH_OFFSET UNITYSDK_OFFSET(0x17FCCE30)
#define BHHADOFNOEC_GLBBJDAFLAL__CTOR_OFFSET UNITYSDK_OFFSET(0x17FCCE20)

inline static constexpr unsigned int BHHADOFNOEC_GLBBJDAFLAL_TypeDefinitionIndex = 91829;

class BHHADOFNOEC_GLBBJDAFLAL : public ::System::Object
{
public:
	::Il2CppArray<::AEKAIMCMNCN>* NJEHLNLLCMC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHADOFNOEC_GLBBJDAFLAL__CTOR_OFFSET))(this);
	}

	::System::Boolean NGJOAGBIGMH(::MoleMole::DownloadFileInfo* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::DownloadFileInfo*))((::PBYTE)hIl2Cpp + BHHADOFNOEC_GLBBJDAFLAL_NGJOAGBIGMH_OFFSET))(this, CLNKAKKJGIA);
	}
};
