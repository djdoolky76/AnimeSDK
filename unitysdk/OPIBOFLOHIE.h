#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/POHFHEDEPIP.h"

class JNHKEENAHLC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OPIBOFLOHIE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17B59440)
#define OPIBOFLOHIE_DMPPFLBDGIJ_OFFSET UNITYSDK_OFFSET(0x17B59CF0)
#define OPIBOFLOHIE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x17B59350)
#define OPIBOFLOHIE_EQUALS_OFFSET UNITYSDK_OFFSET(0x17B59290)
#define OPIBOFLOHIE_IBCBMJDIDMD_OFFSET UNITYSDK_OFFSET(0x17B598A0)
#define OPIBOFLOHIE_IDJDANABDGK_OFFSET UNITYSDK_OFFSET(0x17B599E0)
#define OPIBOFLOHIE_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x17B59CE0)
#define OPIBOFLOHIE_PKCELOKKDDE_OFFSET UNITYSDK_OFFSET(0x17B59490)
#define OPIBOFLOHIE__CTOR_OFFSET UNITYSDK_OFFSET(0x17B59480)

inline static constexpr unsigned int OPIBOFLOHIE_TypeDefinitionIndex = 40703;

class OPIBOFLOHIE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::JNHKEENAHLC*>* EJIGOOCHHFP; // 0x10
	::System::String* KIJECANKEAD; // 0x18
	::System::Int32 IPJDCPIGMJG; // 0x20
	::Foundation::ViewObject::GroupMemberIdentifier LMHGIOEPOKI; // 0x24
	::System::Int32 GHJKGDIBHML; // 0x2C
	::System::Int32 HGABJHJAJDC; // 0x30
	::System::Int32 BMOLODMLGOF; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIBOFLOHIE__CTOR_OFFSET))(this);
	}

	::System::Boolean Equals(::OPIBOFLOHIE* AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::OPIBOFLOHIE*))((::PBYTE)hIl2Cpp + OPIBOFLOHIE_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}

	::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OPIBOFLOHIE_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIBOFLOHIE_DISPOSE_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::JNHKEENAHLC*>* PKCELOKKDDE()
	{
		return ((::System::Collections::Generic::List_1<::JNHKEENAHLC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIBOFLOHIE_PKCELOKKDDE_OFFSET))(this);
	}

	::System::Int32 IBCBMJDIDMD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIBOFLOHIE_IBCBMJDIDMD_OFFSET))(this);
	}

	::System::Boolean IDJDANABDGK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIBOFLOHIE_IDJDANABDGK_OFFSET))(this);
	}

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + OPIBOFLOHIE_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::POHFHEDEPIP DMPPFLBDGIJ()
	{
		return ((::POHFHEDEPIP(*)(::PVOID))((::PBYTE)hIl2Cpp + OPIBOFLOHIE_DMPPFLBDGIJ_OFFSET))(this);
	}
};
