#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class DownloadFileInfo; }
namespace System { class String; }

#define BHHADOFNOEC_JNFKMIKCBGB_BPLHGPHGBPO_OFFSET UNITYSDK_OFFSET(0x13762060)
#define BHHADOFNOEC_JNFKMIKCBGB__CTOR_OFFSET UNITYSDK_OFFSET(0x13760500)

inline static constexpr unsigned int BHHADOFNOEC_JNFKMIKCBGB_TypeDefinitionIndex = 91830;

class BHHADOFNOEC_JNFKMIKCBGB : public ::System::Object
{
public:
	::System::String* MODGCFANNIN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHHADOFNOEC_JNFKMIKCBGB__CTOR_OFFSET))(this);
	}

	::System::Boolean BPLHGPHGBPO(::MoleMole::DownloadFileInfo* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::DownloadFileInfo*))((::PBYTE)hIl2Cpp + BHHADOFNOEC_JNFKMIKCBGB_BPLHGPHGBPO_OFFSET))(this, CLNKAKKJGIA);
	}
};
