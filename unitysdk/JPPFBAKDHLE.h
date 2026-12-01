#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AOGAJKDFPLE.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JPPFBAKDHLE__CTOR_OFFSET UNITYSDK_OFFSET(0x10B7C2D0)

inline static constexpr unsigned int JPPFBAKDHLE_TypeDefinitionIndex = 64874;

class JPPFBAKDHLE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* AALIGFAFHPF; // 0x10
	::AOGAJKDFPLE FBBHBJOKNME; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPPFBAKDHLE__CTOR_OFFSET))(this);
	}
};
