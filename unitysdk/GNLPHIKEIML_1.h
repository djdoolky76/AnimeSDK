#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class EqualityComparer_1; }

inline static constexpr unsigned int GNLPHIKEIML_1_TypeDefinitionIndex = 18678;

template <typename T>
class GNLPHIKEIML_1 : public ::System::Object
{
public:
	static ::System::Collections::Generic::EqualityComparer_1<T>** StaticGet_CANLKJJBOJD()
	{
		return (::System::Collections::Generic::EqualityComparer_1<T>**)Il2CppClass::FromTypeDefinitionIndex(GNLPHIKEIML_1_TypeDefinitionIndex)->GetStaticField(0x0);
	}
	static ::Il2CppArray<T>** StaticGet_LPAPNGFAAON()
	{
		return (::Il2CppArray<T>**)Il2CppClass::FromTypeDefinitionIndex(GNLPHIKEIML_1_TypeDefinitionIndex)->GetStaticField(0x0);
	}
	::Il2CppArray<T>* NGGLKGKPNLJ; // 0x0
	::System::Int32 GFFMHPMPOKP; // 0x0
};
