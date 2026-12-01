#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GKCAHMOFFNN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

inline static constexpr unsigned int FLKJEKOMMEB_1_TypeDefinitionIndex = 53724;

template <typename T>
class FLKJEKOMMEB_1 : public ::System::Object
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_DIAEIGODMAE()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FLKJEKOMMEB_1_TypeDefinitionIndex)->GetStaticField(0x0);
	}
	::Il2CppArray<T>* DLIEOGPKMBD; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::UInt32, T>* ELJPFCDKFDB; // 0x0
	::GKCAHMOFFNN GDNLLGEOIPB; // 0x0
};
