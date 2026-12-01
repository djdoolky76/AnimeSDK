#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EGCKNMEGLBK__CCTOR_OFFSET UNITYSDK_OFFSET(0x17176EB0)

inline static constexpr unsigned int EGCKNMEGLBK_TypeDefinitionIndex = 81432;

class EGCKNMEGLBK : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_EJLNIABFLFF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EGCKNMEGLBK_TypeDefinitionIndex)->GetStaticField(0x4D850);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EGCKNMEGLBK__CCTOR_OFFSET))();
	}
};
