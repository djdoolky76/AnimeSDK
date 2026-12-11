#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define BDB47D6E9BA5485D_F86C5D467503C278_OFFSET UNITYSDK_OFFSET(0xCE425C0)
#define BDB47D6E9BA5485D__CTOR_OFFSET UNITYSDK_OFFSET(0xCE42690)

inline static constexpr unsigned int BDB47D6E9BA5485D_TypeDefinitionIndex = 16483;

class BDB47D6E9BA5485D : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDB47D6E9BA5485D__CTOR_OFFSET))(this);
	}

	static ::System::Void F86C5D467503C278(::System::Collections::Generic::IEnumerable_1<::System::Type*>* E316045A75C3EFFF, ::System::Collections::Generic::IEnumerable_1<::System::Type*>* A7A51D24C28E4145)
	{
		return ((::System::Void(*)(::System::Collections::Generic::IEnumerable_1<::System::Type*>*, ::System::Collections::Generic::IEnumerable_1<::System::Type*>*))((::PBYTE)hIl2Cpp + BDB47D6E9BA5485D_F86C5D467503C278_OFFSET))(E316045A75C3EFFF, A7A51D24C28E4145);
	}
};
