#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PANGHFGOPID_GHFAHJBAPIM__CTOR_OFFSET UNITYSDK_OFFSET(0x14A72000)

inline static constexpr unsigned int PANGHFGOPID_GHFAHJBAPIM_TypeDefinitionIndex = 90320;

class PANGHFGOPID_GHFAHJBAPIM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* AONDDPEHBFA; // 0x10
	::System::String* NGPODGLHJCJ; // 0x18
	::System::String* IKCHOFJOMEF; // 0x20
	::System::String* BAFAIKPHDHO; // 0x28
	::System::Boolean EBAAFBBECGE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PANGHFGOPID_GHFAHJBAPIM__CTOR_OFFSET))(this);
	}
};
