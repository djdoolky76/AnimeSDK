#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class POLNPGDIIPN;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define POLNPGDIIPN_CNFDHCDGHEF_AJJEDENHIOG_OFFSET UNITYSDK_OFFSET(0x1879FEB0)
#define POLNPGDIIPN_CNFDHCDGHEF__CTOR_OFFSET UNITYSDK_OFFSET(0x1879FEA0)

inline static constexpr unsigned int POLNPGDIIPN_CNFDHCDGHEF_TypeDefinitionIndex = 86606;

class POLNPGDIIPN_CNFDHCDGHEF : public ::System::Object
{
public:
	::POLNPGDIIPN* FNBOEMNMCMG; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* BIKHFCJDMPH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLNPGDIIPN_CNFDHCDGHEF__CTOR_OFFSET))(this);
	}

	::System::Void AJJEDENHIOG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLNPGDIIPN_CNFDHCDGHEF_AJJEDENHIOG_OFFSET))(this);
	}
};
