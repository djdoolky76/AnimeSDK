#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define SEASONTASKMEMONODEDATA_E94400D7AB1C8C0F_E0C42CA82148A1C4_OFFSET UNITYSDK_OFFSET(0x8592230)
#define SEASONTASKMEMONODEDATA_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0x85921E0)
#define SEASONTASKMEMONODEDATA_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0x8592220)

inline static constexpr unsigned int SeasonTaskMemoNodeData_E94400D7AB1C8C0F_TypeDefinitionIndex = 38;

class SeasonTaskMemoNodeData_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Func_1<::System::UInt64>** StaticGet_E1C6ADBA5CEE39CF()
	{
		return (::System::Func_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(SeasonTaskMemoNodeData_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6010, 2);
	}
	static ::SeasonTaskMemoNodeData_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::SeasonTaskMemoNodeData_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(SeasonTaskMemoNodeData_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x6018, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SEASONTASKMEMONODEDATA_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SEASONTASKMEMONODEDATA_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::UInt64 E0C42CA82148A1C4()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + SEASONTASKMEMONODEDATA_E94400D7AB1C8C0F_E0C42CA82148A1C4_OFFSET))(this);
	}
};
