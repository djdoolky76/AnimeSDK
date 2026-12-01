#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GGBEJFLPFNE.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BFIDCOBINMN_KLCNIJKECOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x153D8BA0)

inline static constexpr unsigned int BFIDCOBINMN_KLCNIJKECOJ_TypeDefinitionIndex = 69524;

class BFIDCOBINMN_KLCNIJKECOJ : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::List_1<::GGBEJFLPFNE>*>* NBOBOJMGLMN; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::Il2CppArray<::System::Object*>*>* IPJDLKDMBNE; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Object*>* HDNEDDLPOAC; // 0x20
	::System::Collections::Generic::List_1<::System::String*>* HAAJFHCHPPI; // 0x28
	::System::String* MAKOAINAJOA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFIDCOBINMN_KLCNIJKECOJ__CTOR_OFFSET))(this);
	}
};
