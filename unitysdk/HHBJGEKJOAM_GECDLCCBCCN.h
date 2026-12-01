#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HHBJGEKJOAM_GECDLCCBCCN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C70A690)

inline static constexpr unsigned int HHBJGEKJOAM_GECDLCCBCCN_TypeDefinitionIndex = 57297;

class HHBJGEKJOAM_GECDLCCBCCN : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* NLJEFKMEDLJ; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::System::UInt32>*>* KEIBKMFFHHI; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>* GPBPPOEEOJD; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* JHJOBPOKEFG; // 0x28
	::System::Collections::Generic::List_1<::System::UInt32>* HGAELNEFOHN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHBJGEKJOAM_GECDLCCBCCN__CTOR_OFFSET))(this);
	}
};
