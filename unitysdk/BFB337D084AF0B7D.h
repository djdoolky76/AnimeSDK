#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BFB337D084AF0B7D_A1B04FB9606DF777_OFFSET UNITYSDK_OFFSET(0xACF1780)
#define BFB337D084AF0B7D_A9401740628BC1FF_OFFSET UNITYSDK_OFFSET(0xACF1EC0)
#define BFB337D084AF0B7D_B95D7FC4D74308A1_OFFSET UNITYSDK_OFFSET(0xACF1E20)
#define BFB337D084AF0B7D_EAA95E81E78B34E7_OFFSET UNITYSDK_OFFSET(0xACF1750)
#define BFB337D084AF0B7D__CCTOR_OFFSET UNITYSDK_OFFSET(0xACF1760)

inline static constexpr unsigned int BFB337D084AF0B7D_TypeDefinitionIndex = 4930;

class BFB337D084AF0B7D : public ::System::Object
{
public:
	static ::System::Single* StaticGet_BCBCC4A7E3DFFE09()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(BFB337D084AF0B7D_TypeDefinitionIndex)->GetStaticField(0x7A80, 1);
	}
	static ::System::Single* StaticGet_B3E95A2832FEC9FA()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(BFB337D084AF0B7D_TypeDefinitionIndex)->GetStaticField(0x7A84, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFB337D084AF0B7D__CCTOR_OFFSET))();
	}

	static ::System::Single EAA95E81E78B34E7(::System::Single EFF1A49B2A0B062F)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + BFB337D084AF0B7D_EAA95E81E78B34E7_OFFSET))(EFF1A49B2A0B062F);
	}

	static ::System::Void A1B04FB9606DF777(::System::Single& FB7E3A88246FD4A5, ::System::Single& E46944FC060AAF25, ::System::Single BBF0633549F8E249, ::System::Single B942BD7FF71F25E6, ::System::Single E829366E4269904D, ::System::Single FA8BCF5E3F08B37A, ::System::Single BD42F009B59E4028)
	{
		return ((::System::Void(*)(::System::Single&, ::System::Single&, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + BFB337D084AF0B7D_A1B04FB9606DF777_OFFSET))(FB7E3A88246FD4A5, E46944FC060AAF25, BBF0633549F8E249, B942BD7FF71F25E6, E829366E4269904D, FA8BCF5E3F08B37A, BD42F009B59E4028);
	}

	static ::System::Single B95D7FC4D74308A1(::System::Single EFF1A49B2A0B062F)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + BFB337D084AF0B7D_B95D7FC4D74308A1_OFFSET))(EFF1A49B2A0B062F);
	}

	static ::System::Single A9401740628BC1FF(::System::Single EFF1A49B2A0B062F)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + BFB337D084AF0B7D_A9401740628BC1FF_OFFSET))(EFF1A49B2A0B062F);
	}
};
