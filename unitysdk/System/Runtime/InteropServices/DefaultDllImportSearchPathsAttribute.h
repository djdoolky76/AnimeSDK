#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/InteropServices/DllImportSearchPath.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_INTEROPSERVICES_DEFAULTDLLIMPORTSEARCHPATHSATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x141E9BC0)

namespace System::Runtime::InteropServices
{
	inline static constexpr unsigned int DefaultDllImportSearchPathsAttribute_TypeDefinitionIndex = 42119;

	class DefaultDllImportSearchPathsAttribute : public ::System::Attribute
	{
	public:
		::System::Runtime::InteropServices::DllImportSearchPath _paths; // 0x10

		::System::Void _ctor(::System::Runtime::InteropServices::DllImportSearchPath E5CD4A640A418B97)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::InteropServices::DllImportSearchPath))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_DEFAULTDLLIMPORTSEARCHPATHSATTRIBUTE__CTOR_OFFSET))(this, E5CD4A640A418B97);
		}
	};
}
