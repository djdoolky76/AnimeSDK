#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Runtime::CompilerServices { class IRuntimeVariables; }
namespace System::Runtime::CompilerServices { class IStrongBox; }

#define FA918EA36799FCA1_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0x145A8E50)
#define FA918EA36799FCA1__CTOR_OFFSET UNITYSDK_OFFSET(0x145CE310)

inline static constexpr unsigned int FA918EA36799FCA1_TypeDefinitionIndex = 55189;

class FA918EA36799FCA1 : public ::System::Object
{
public:
	::Il2CppArray<::System::Runtime::CompilerServices::IStrongBox*>* EF88DFD9B13C6B36; // 0x10

	::System::Void _ctor(::Il2CppArray<::System::Runtime::CompilerServices::IStrongBox*>* A61B3FC26665F8F9)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Runtime::CompilerServices::IStrongBox*>*))((::PBYTE)hIl2Cpp + FA918EA36799FCA1__CTOR_OFFSET))(this, A61B3FC26665F8F9);
	}

	static ::System::Runtime::CompilerServices::IRuntimeVariables* E84542482F940AEF(::Il2CppArray<::System::Runtime::CompilerServices::IStrongBox*>* A61B3FC26665F8F9)
	{
		return ((::System::Runtime::CompilerServices::IRuntimeVariables*(*)(::Il2CppArray<::System::Runtime::CompilerServices::IStrongBox*>*))((::PBYTE)hIl2Cpp + FA918EA36799FCA1_E84542482F940AEF_OFFSET))(A61B3FC26665F8F9);
	}
};
