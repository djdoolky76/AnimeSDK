#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define GKEKMNPFGKM___C_HLONNJKDMED_OFFSET UNITYSDK_OFFSET(0x13A11DA0)
#define GKEKMNPFGKM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A11D50)
#define GKEKMNPFGKM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13A11D90)

inline static constexpr unsigned int GKEKMNPFGKM___c_TypeDefinitionIndex = 63638;

class GKEKMNPFGKM___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::String*>** StaticGet___9__3_0()
	{
		return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(GKEKMNPFGKM___c_TypeDefinitionIndex)->GetStaticField(0x41090);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GKEKMNPFGKM___c_TypeDefinitionIndex)->GetStaticField(0x41098);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GKEKMNPFGKM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKEKMNPFGKM___C__CTOR_OFFSET))(this);
	}

	::System::String* HLONNJKDMED(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> LDJPOHFEHGB)
	{
		return ((::System::String*(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>))((::PBYTE)hIl2Cpp + GKEKMNPFGKM___C_HLONNJKDMED_OFFSET))(this, LDJPOHFEHGB);
	}
};
