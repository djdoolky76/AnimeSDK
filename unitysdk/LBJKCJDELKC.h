#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define LBJKCJDELKC_CPMPLNMLGDB_OFFSET UNITYSDK_OFFSET(0x18920E60)

inline static constexpr unsigned int LBJKCJDELKC_TypeDefinitionIndex = 15502;

class LBJKCJDELKC : public ::System::Object
{
public:
	static ::System::Func_2<::System::String*, ::Il2CppArray<::System::Byte>*>** StaticGet_NFELNJCGFPM()
	{
		return (::System::Func_2<::System::String*, ::Il2CppArray<::System::Byte>*>**)Il2CppClass::FromTypeDefinitionIndex(LBJKCJDELKC_TypeDefinitionIndex)->GetStaticField(0x7990);
	}

	static ::System::Void CPMPLNMLGDB(::System::Func_2<::System::String*, ::Il2CppArray<::System::Byte>*>* ADMHIIPCPML)
	{
		return ((::System::Void(*)(::System::Func_2<::System::String*, ::Il2CppArray<::System::Byte>*>*))((::PBYTE)hIl2Cpp + LBJKCJDELKC_CPMPLNMLGDB_OFFSET))(ADMHIIPCPML);
	}
};
