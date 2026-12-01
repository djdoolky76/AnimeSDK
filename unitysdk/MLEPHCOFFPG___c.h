#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Converter_2; }
namespace System { template <typename T> class Predicate_1; }

#define MLEPHCOFFPG___C_FENKEPFGOMP_OFFSET UNITYSDK_OFFSET(0x1231B640)
#define MLEPHCOFFPG___C_PMBFMICNAFD_OFFSET UNITYSDK_OFFSET(0x1231B650)
#define MLEPHCOFFPG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1231B5F0)
#define MLEPHCOFFPG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1231B630)

inline static constexpr unsigned int MLEPHCOFFPG___c_TypeDefinitionIndex = 71429;

class MLEPHCOFFPG___c : public ::System::Object
{
public:
	static ::System::Predicate_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Boolean>>** StaticGet___9__146_0()
	{
		return (::System::Predicate_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Boolean>>**)Il2CppClass::FromTypeDefinitionIndex(MLEPHCOFFPG___c_TypeDefinitionIndex)->GetStaticField(0x4DFE0);
	}
	static ::System::Converter_2<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Boolean>, ::System::Int32>** StaticGet___9__146_1()
	{
		return (::System::Converter_2<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Boolean>, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(MLEPHCOFFPG___c_TypeDefinitionIndex)->GetStaticField(0x4DFE8);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MLEPHCOFFPG___c_TypeDefinitionIndex)->GetStaticField(0x4DFF0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MLEPHCOFFPG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLEPHCOFFPG___C__CTOR_OFFSET))(this);
	}

	::System::Int32 FENKEPFGOMP(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Boolean> CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Boolean>))((::PBYTE)hIl2Cpp + MLEPHCOFFPG___C_FENKEPFGOMP_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Boolean PMBFMICNAFD(::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Boolean> CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Boolean>))((::PBYTE)hIl2Cpp + MLEPHCOFFPG___C_PMBFMICNAFD_OFFSET))(this, CLNKAKKJGIA);
	}
};
