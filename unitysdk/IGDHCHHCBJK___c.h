#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLCDNGJDBDO;
class OMAEGAOCBAK;
namespace System { template <typename T1, typename T2> class Converter_2; }

#define IGDHCHHCBJK___C_HDHPPOCICOJ_OFFSET UNITYSDK_OFFSET(0x1482C340)
#define IGDHCHHCBJK___C_HPAHCFMNDDF_OFFSET UNITYSDK_OFFSET(0x1482C330)
#define IGDHCHHCBJK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1482C2E0)
#define IGDHCHHCBJK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1482C320)

inline static constexpr unsigned int IGDHCHHCBJK___c_TypeDefinitionIndex = 51093;

class IGDHCHHCBJK___c : public ::System::Object
{
public:
	static ::System::Converter_2<::OMAEGAOCBAK*, ::LLCDNGJDBDO*>** StaticGet___9__171_0()
	{
		return (::System::Converter_2<::OMAEGAOCBAK*, ::LLCDNGJDBDO*>**)Il2CppClass::FromTypeDefinitionIndex(IGDHCHHCBJK___c_TypeDefinitionIndex)->GetStaticField(0x34190);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IGDHCHHCBJK___c_TypeDefinitionIndex)->GetStaticField(0x34198);
	}
	static ::System::Converter_2<::System::UInt32, ::System::Int32>** StaticGet___9__162_0()
	{
		return (::System::Converter_2<::System::UInt32, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IGDHCHHCBJK___c_TypeDefinitionIndex)->GetStaticField(0x341A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IGDHCHHCBJK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGDHCHHCBJK___C__CTOR_OFFSET))(this);
	}

	::System::Int32 HPAHCFMNDDF(::System::UInt32 CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + IGDHCHHCBJK___C_HPAHCFMNDDF_OFFSET))(this, CLNKAKKJGIA);
	}

	::LLCDNGJDBDO* HDHPPOCICOJ(::OMAEGAOCBAK* CLNKAKKJGIA)
	{
		return ((::LLCDNGJDBDO*(*)(::PVOID, ::OMAEGAOCBAK*))((::PBYTE)hIl2Cpp + IGDHCHHCBJK___C_HDHPPOCICOJ_OFFSET))(this, CLNKAKKJGIA);
	}
};
