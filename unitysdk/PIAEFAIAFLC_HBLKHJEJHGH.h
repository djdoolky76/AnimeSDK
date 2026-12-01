#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define PIAEFAIAFLC_HBLKHJEJHGH_FBBBADGJBFF_OFFSET UNITYSDK_OFFSET(0x192AF980)
#define PIAEFAIAFLC_HBLKHJEJHGH__CTOR_OFFSET UNITYSDK_OFFSET(0x192AF970)

inline static constexpr unsigned int PIAEFAIAFLC_HBLKHJEJHGH_TypeDefinitionIndex = 42511;

class PIAEFAIAFLC_HBLKHJEJHGH : public ::System::Object
{
public:
	::System::Collections::Generic::IEnumerable_1<::System::String*>* IBOBEKBLOEC; // 0x10
	::System::String* OLNJJIAABEB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIAEFAIAFLC_HBLKHJEJHGH__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* FBBBADGJBFF()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIAEFAIAFLC_HBLKHJEJHGH_FBBBADGJBFF_OFFSET))(this);
	}
};
