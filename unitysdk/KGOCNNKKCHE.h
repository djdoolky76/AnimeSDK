#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FHHEHPCKIAI_FGFELAIHFIE.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define KGOCNNKKCHE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x84B5A0)
#define KGOCNNKKCHE_EQUALS_OFFSET UNITYSDK_OFFSET(0x84B530)
#define KGOCNNKKCHE_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x182CADF0)
#define KGOCNNKKCHE_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x182CAD40)
#define KGOCNNKKCHE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x84B5B0)
#define KGOCNNKKCHE_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x84B610)
#define KGOCNNKKCHE_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x84B680)
#define KGOCNNKKCHE__CCTOR_OFFSET UNITYSDK_OFFSET(0x182CAD30)
#define KGOCNNKKCHE__CTOR_OFFSET UNITYSDK_OFFSET(0x749C20)

inline static constexpr unsigned int KGOCNNKKCHE_TypeDefinitionIndex = 62471;

struct alignas(4) KGOCNNKKCHE
{
	static ::KGOCNNKKCHE* StaticGet_CCEECIOJPNO()
	{
		return (::KGOCNNKKCHE*)Il2CppClass::FromTypeDefinitionIndex(KGOCNNKKCHE_TypeDefinitionIndex)->GetStaticField(0xD990);
	}
	::System::Int32 MMCMPFPGIIB; // 0x10
	::System::Int32 OCPMKJPGHGI; // 0x14
	::FHHEHPCKIAI_FGFELAIHFIE IGBJNILDJAG; // 0x18
	::FHHEHPCKIAI_FGFELAIHFIE FFFGGIEPKDC; // 0x1C

	::System::Void _ctor(::System::Int32 BHGBAGNOANJ, ::System::Int32 IMOOCFEKGNP, ::System::Int32 OGDIFIAFFHG, ::System::Int32 LKOIMMLNMHA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KGOCNNKKCHE__CTOR_OFFSET))(this, BHGBAGNOANJ, IMOOCFEKGNP, OGDIFIAFFHG, LKOIMMLNMHA);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KGOCNNKKCHE__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::KGOCNNKKCHE AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::KGOCNNKKCHE))((::PBYTE)hIl2Cpp + KGOCNNKKCHE_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KGOCNNKKCHE_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGOCNNKKCHE_GETHASHCODE_OFFSET))(this);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::KGOCNNKKCHE GOGJODBCPHH, ::KGOCNNKKCHE LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::KGOCNNKKCHE, ::KGOCNNKKCHE))((::PBYTE)hIl2Cpp + KGOCNNKKCHE_GCBMLKHCMPC_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	/*
	static ::System::Boolean FCJEACJMACP(::KGOCNNKKCHE GOGJODBCPHH, ::KGOCNNKKCHE LFNGCGMMHGK)
	{
		return ((::System::Boolean(*)(::KGOCNNKKCHE, ::KGOCNNKKCHE))((::PBYTE)hIl2Cpp + KGOCNNKKCHE_FCJEACJMACP_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KGOCNNKKCHE_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGOCNNKKCHE_KFOEDOONLKE_OFFSET))(this);
	}
};
