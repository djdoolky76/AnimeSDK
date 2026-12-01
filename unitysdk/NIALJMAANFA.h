#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KAFMKHDJMON.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NIALJMAANFA_IJGIOBHJPGB_OFFSET UNITYSDK_OFFSET(0x1EB39C40)
#define NIALJMAANFA__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB39C30)

inline static constexpr unsigned int NIALJMAANFA_TypeDefinitionIndex = 16808;

class NIALJMAANFA : public ::KAFMKHDJMON
{
public:
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>* BPEPMGPBDAE; // 0x20
	::System::Byte IBBLKMJBGBE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIALJMAANFA__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>* IJGIOBHJPGB()
	{
		return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NIALJMAANFA_IJGIOBHJPGB_OFFSET))(this);
	}
};
