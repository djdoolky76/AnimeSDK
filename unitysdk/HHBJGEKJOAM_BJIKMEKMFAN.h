#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HHBJGEKJOAM_BJIKMEKMFAN__CTOR_OFFSET UNITYSDK_OFFSET(0x18C07140)

inline static constexpr unsigned int HHBJGEKJOAM_BJIKMEKMFAN_TypeDefinitionIndex = 57294;

class HHBJGEKJOAM_BJIKMEKMFAN : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>*>* FAPLFEFDFOJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBJGEKJOAM_BJIKMEKMFAN__CTOR_OFFSET))(this);
	}
};
