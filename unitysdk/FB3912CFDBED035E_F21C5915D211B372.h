#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FB3912CFDBED035E_B0C64377864D5112.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace System::Diagnostics { class Stopwatch; }

#define FB3912CFDBED035E_F21C5915D211B372_B973BED23CE36160_OFFSET UNITYSDK_OFFSET(0x89D4670)
#define FB3912CFDBED035E_F21C5915D211B372_EC8C9CAE95A39D1E_OFFSET UNITYSDK_OFFSET(0x89D47F0)
#define FB3912CFDBED035E_F21C5915D211B372_FD4ECFD2F413F384_OFFSET UNITYSDK_OFFSET(0x89D4930)
#define FB3912CFDBED035E_F21C5915D211B372_FE8E216C1F191B7D_OFFSET UNITYSDK_OFFSET(0x89D4890)
#define FB3912CFDBED035E_F21C5915D211B372__CCTOR_OFFSET UNITYSDK_OFFSET(0x89D4A10)
#define FB3912CFDBED035E_F21C5915D211B372__CTOR_OFFSET UNITYSDK_OFFSET(0x89D4630)

inline static constexpr unsigned int FB3912CFDBED035E_F21C5915D211B372_TypeDefinitionIndex = 20090;

class FB3912CFDBED035E_F21C5915D211B372 : public ::FB3912CFDBED035E_B0C64377864D5112
{
public:
	static ::System::Collections::Generic::Stack_1<::System::ValueTuple_2<::System::String*, ::System::Diagnostics::Stopwatch*>>** StaticGet_A02DBEDA78950496()
	{
		return (::System::Collections::Generic::Stack_1<::System::ValueTuple_2<::System::String*, ::System::Diagnostics::Stopwatch*>>**)Il2CppClass::FromTypeDefinitionIndex(FB3912CFDBED035E_F21C5915D211B372_TypeDefinitionIndex)->GetStaticField(0x6DB0, 2);
	}
	::System::Diagnostics::Stopwatch* AE3FE5CF7CB5180F; // 0x10
	::System::String* BB28F4BC7F749FF5; // 0x18

	::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FB3912CFDBED035E_F21C5915D211B372__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FB3912CFDBED035E_F21C5915D211B372__CCTOR_OFFSET))();
	}

	::System::Void B973BED23CE36160()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB3912CFDBED035E_F21C5915D211B372_B973BED23CE36160_OFFSET))(this);
	}

	::System::Boolean EC8C9CAE95A39D1E()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FB3912CFDBED035E_F21C5915D211B372_EC8C9CAE95A39D1E_OFFSET))(this);
	}

	::System::Void FE8E216C1F191B7D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FB3912CFDBED035E_F21C5915D211B372_FE8E216C1F191B7D_OFFSET))(this);
	}

	static ::System::ValueTuple_2<::System::String*, ::System::Diagnostics::Stopwatch*> FD4ECFD2F413F384()
	{
		return ((::System::ValueTuple_2<::System::String*, ::System::Diagnostics::Stopwatch*>(*)())((::PBYTE)hIl2Cpp + FB3912CFDBED035E_F21C5915D211B372_FD4ECFD2F413F384_OFFSET))();
	}
};
