#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }

#define FB47C1BB2DBFED78_BDC6D6243E63EFB8_OFFSET UNITYSDK_OFFSET(0xC471020)
#define FB47C1BB2DBFED78__CTOR_OFFSET UNITYSDK_OFFSET(0xC4710C0)

inline static constexpr unsigned int FB47C1BB2DBFED78_TypeDefinitionIndex = 12990;

class FB47C1BB2DBFED78 : public ::System::Object
{
public:
	::System::String* A74602C3BC6EFFDC; // 0x10
	::System::String* EEA3E2B889B6419D; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB47C1BB2DBFED78__CTOR_OFFSET))(this);
	}

	::UnityEngine::Transform* BDC6D6243E63EFB8()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + FB47C1BB2DBFED78_BDC6D6243E63EFB8_OFFSET))(this);
	}
};
