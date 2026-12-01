#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BLNNJKBCBHI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NCMFNPALDPM_BDFBJBMMHCO_OFFSET UNITYSDK_OFFSET(0x14E973E0)
#define NCMFNPALDPM_KDNMFEEHBAF_OFFSET UNITYSDK_OFFSET(0x14E97490)
#define NCMFNPALDPM__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E97350)

inline static constexpr unsigned int NCMFNPALDPM_TypeDefinitionIndex = 95920;

class NCMFNPALDPM : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::BLNNJKBCBHI*>** StaticGet_MPCKIDDDJDE()
	{
		return (::System::Collections::Generic::List_1<::BLNNJKBCBHI*>**)Il2CppClass::FromTypeDefinitionIndex(NCMFNPALDPM_TypeDefinitionIndex)->GetStaticField(0x4C220);
	}
	static ::System::Int32* StaticGet_JIIEJAHACHH()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(NCMFNPALDPM_TypeDefinitionIndex)->GetStaticField(0x129C0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NCMFNPALDPM__CCTOR_OFFSET))();
	}

	static ::System::Void BDFBJBMMHCO(::BLNNJKBCBHI* MFEIHGGBHPD)
	{
		return ((::System::Void(*)(::BLNNJKBCBHI*))((::PBYTE)hIl2Cpp + NCMFNPALDPM_BDFBJBMMHCO_OFFSET))(MFEIHGGBHPD);
	}

	static ::System::Void KDNMFEEHBAF()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NCMFNPALDPM_KDNMFEEHBAF_OFFSET))();
	}
};
