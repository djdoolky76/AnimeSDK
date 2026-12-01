#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"

namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FMGEFJMKGPC_CKOANMLONOL_OFFSET UNITYSDK_OFFSET(0x1BFD16F0)
#define FMGEFJMKGPC_KBBGKEDKHNI_OFFSET UNITYSDK_OFFSET(0x1BFD0C60)
#define FMGEFJMKGPC_OGAPAOEMEDH_OFFSET UNITYSDK_OFFSET(0x1BFD0C00)
#define FMGEFJMKGPC__CCTOR_OFFSET UNITYSDK_OFFSET(0x1BFD0B80)

inline static constexpr unsigned int FMGEFJMKGPC_TypeDefinitionIndex = 91135;

class FMGEFJMKGPC : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_FLGLJJEFBDH()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FMGEFJMKGPC_TypeDefinitionIndex)->GetStaticField(0x15B60);
	}
	static ::System::Int32* StaticGet_MOOHDHPAOJK()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FMGEFJMKGPC_TypeDefinitionIndex)->GetStaticField(0x15B64);
	}
	static ::System::Int32* StaticGet_MLFECFBAAOH()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FMGEFJMKGPC_TypeDefinitionIndex)->GetStaticField(0x15B68);
	}
	static ::System::Int32* StaticGet_BADEAEOBOMF()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FMGEFJMKGPC_TypeDefinitionIndex)->GetStaticField(0x15B6C);
	}
	static ::System::Int32* StaticGet_MOHHMNODONI()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FMGEFJMKGPC_TypeDefinitionIndex)->GetStaticField(0x15B70);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FMGEFJMKGPC__CCTOR_OFFSET))();
	}

	static ::System::Boolean OGAPAOEMEDH(::MoleMole::Battle::Entity* MKBNOGBFFMD)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FMGEFJMKGPC_OGAPAOEMEDH_OFFSET))(MKBNOGBFFMD);
	}

	static ::System::Void KBBGKEDKHNI(::MoleMole::EntityHandle AOLLPMCMLKB, ::System::Collections::Generic::List_1<::MoleMole::EntityHandle>* KOLMICELGGO, ::System::Single JIKNLBAOJIL)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*, ::System::Single))((::PBYTE)hIl2Cpp + FMGEFJMKGPC_KBBGKEDKHNI_OFFSET))(AOLLPMCMLKB, KOLMICELGGO, JIKNLBAOJIL);
	}

	static ::MoleMole::Battle::Entity* CKOANMLONOL(::MoleMole::Battle::Entity* BIACNDJBPCP)
	{
		return ((::MoleMole::Battle::Entity*(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FMGEFJMKGPC_CKOANMLONOL_OFFSET))(BIACNDJBPCP);
	}
};
