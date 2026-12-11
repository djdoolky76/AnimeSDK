#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define A2CC250271CC7925_AB48FEB201238D77__CTOR_OFFSET UNITYSDK_OFFSET(0x8B86480)

inline static constexpr unsigned int A2CC250271CC7925_AB48FEB201238D77_TypeDefinitionIndex = 20639;

class A2CC250271CC7925_AB48FEB201238D77 : public ::System::Object
{
public:
	::Il2CppArray<::Il2CppArray<::System::Byte>*>* B9C1535F5E584C0F; // 0x10
	::System::Action_1<::System::Collections::Generic::IReadOnlyList_1<::Il2CppArray<::System::Byte>*>*>* B4AB958A835F9F99; // 0x18
	::System::Int32 B098727D36D09E9F; // 0x20
	::System::Boolean E574E86252522683; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A2CC250271CC7925_AB48FEB201238D77__CTOR_OFFSET))(this);
	}
};
