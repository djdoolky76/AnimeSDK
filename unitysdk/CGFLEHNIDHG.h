#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class RectTransform; }

#define CGFLEHNIDHG__CTOR_OFFSET UNITYSDK_OFFSET(0x174A8940)

inline static constexpr unsigned int CGFLEHNIDHG_TypeDefinitionIndex = 43101;

class CGFLEHNIDHG : public ::System::Object
{
public:
	::UnityEngine::RectTransform* MPLACHEHKFE; // 0x10
	::System::String* IPAOPMGHHLL; // 0x18
	::System::Action_1<::System::Int32>* DJLNDPAGMEN; // 0x20
	::System::Action* KIFLCLGHNOJ; // 0x28
	::System::Boolean BFMKHKNHGGJ; // 0x30
	::System::Byte _padding0[0x3];
	::System::Int32 NKFBHELHDLB; // 0x34
	::System::Int32 AKKKKOMFKND; // 0x38
	::System::Int32 KHLGBBCGAAP; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGFLEHNIDHG__CTOR_OFFSET))(this);
	}
};
