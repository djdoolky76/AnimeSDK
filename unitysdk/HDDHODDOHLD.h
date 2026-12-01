#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HDDHODDOHLD_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x18BFAC90)
#define HDDHODDOHLD_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x18BFADE0)
#define HDDHODDOHLD_IEPMNKNIKKE_OFFSET UNITYSDK_OFFSET(0x18BFAAC0)
#define HDDHODDOHLD_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x18BFAE60)
#define HDDHODDOHLD_PCGHIKDCAIJ_OFFSET UNITYSDK_OFFSET(0x18BFABE0)
#define HDDHODDOHLD__CCTOR_OFFSET UNITYSDK_OFFSET(0x18BFA9F0)

inline static constexpr unsigned int HDDHODDOHLD_TypeDefinitionIndex = 85820;

class HDDHODDOHLD : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::EntityHandle>** StaticGet_HEGNLBOGIOI()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::EntityHandle>**)Il2CppClass::FromTypeDefinitionIndex(HDDHODDOHLD_TypeDefinitionIndex)->GetStaticField(0x33BF0);
	}
	static ::System::UInt32* StaticGet_KMKHBIKGILE()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(HDDHODDOHLD_TypeDefinitionIndex)->GetStaticField(0xB360);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HDDHODDOHLD__CCTOR_OFFSET))();
	}

	static ::System::Object* IEPMNKNIKKE()
	{
		return ((::System::Object*(*)())((::PBYTE)hIl2Cpp + HDDHODDOHLD_IEPMNKNIKKE_OFFSET))();
	}

	static ::System::Void PCGHIKDCAIJ(::System::UInt32 JFPPFDDLIFH)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + HDDHODDOHLD_PCGHIKDCAIJ_OFFSET))(JFPPFDDLIFH);
	}

	static ::System::UInt32 CBKLCIHLEOA(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::System::UInt32(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + HDDHODDOHLD_CBKLCIHLEOA_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + HDDHODDOHLD_DCPBKDONDPA_OFFSET))();
	}

	static ::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HDDHODDOHLD_MJPNJNDNLIE_OFFSET))();
	}
};
