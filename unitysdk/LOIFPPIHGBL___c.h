#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OFBNIEMCNPI;
namespace System { template <typename T1, typename T2> class Func_2; }

#define LOIFPPIHGBL___C_EBLMKPLOLMD_OFFSET UNITYSDK_OFFSET(0x1F605530)
#define LOIFPPIHGBL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F6054E0)
#define LOIFPPIHGBL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1F605520)

inline static constexpr unsigned int LOIFPPIHGBL___c_TypeDefinitionIndex = 97645;

class LOIFPPIHGBL___c : public ::System::Object
{
public:
	static ::System::Func_2<::OFBNIEMCNPI*, ::System::Int32>** StaticGet___9__16_0()
	{
		return (::System::Func_2<::OFBNIEMCNPI*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(LOIFPPIHGBL___c_TypeDefinitionIndex)->GetStaticField(0x55EC0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LOIFPPIHGBL___c_TypeDefinitionIndex)->GetStaticField(0x55EC8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LOIFPPIHGBL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOIFPPIHGBL___C__CTOR_OFFSET))(this);
	}

	::System::Int32 EBLMKPLOLMD(::OFBNIEMCNPI* CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::OFBNIEMCNPI*))((::PBYTE)hIl2Cpp + LOIFPPIHGBL___C_EBLMKPLOLMD_OFFSET))(this, CLNKAKKJGIA);
	}
};
