#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define B1D58FFEA8EB4731_A33026741439DF01_B52158E3F59B5B55__CTOR_OFFSET UNITYSDK_OFFSET(0xACE6680)

namespace B1D58FFEA8EB4731
{
	inline static constexpr unsigned int A33026741439DF01_B52158E3F59B5B55_TypeDefinitionIndex = 4913;

	class A33026741439DF01_B52158E3F59B5B55 : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::UInt32>* E0DF2C870C042DD4; // 0x10
		::System::Collections::Generic::HashSet_1<::System::UInt32>* A6E4626DD6846F42; // 0x18
		::System::Collections::Generic::HashSet_1<::System::UInt32>* FE304BD8BDC9E021; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1D58FFEA8EB4731_A33026741439DF01_B52158E3F59B5B55__CTOR_OFFSET))(this);
		}
	};
}
