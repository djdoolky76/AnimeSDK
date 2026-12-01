#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KPCGFLEIAME__CTOR_OFFSET UNITYSDK_OFFSET(0x15B88B90)

inline static constexpr unsigned int KPCGFLEIAME_TypeDefinitionIndex = 94118;

class KPCGFLEIAME : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* OFGIELGEDCK; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::List_1<::LLCDNGJDBDO*>*>* JKNKPKJKHAI; // 0x18
	::System::Collections::Generic::List_1<::System::String*>* DELEFJKMOFK; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* OHCECAGCFFE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPCGFLEIAME__CTOR_OFFSET))(this);
	}
};
