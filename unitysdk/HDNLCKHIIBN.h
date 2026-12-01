#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define HDNLCKHIIBN_CHMBHJJLEJA_OFFSET UNITYSDK_OFFSET(0x15FF3340)
#define HDNLCKHIIBN_FLOHENJFIBK_OFFSET UNITYSDK_OFFSET(0x15FF3240)
#define HDNLCKHIIBN_IFKLAMPDINK_OFFSET UNITYSDK_OFFSET(0x15FF3120)
#define HDNLCKHIIBN_OCBJMHBJGFI_OFFSET UNITYSDK_OFFSET(0x15FF3400)
#define HDNLCKHIIBN__CCTOR_OFFSET UNITYSDK_OFFSET(0x15FF30C0)
#define HDNLCKHIIBN__CTOR_OFFSET UNITYSDK_OFFSET(0x15FF30B0)

inline static constexpr unsigned int HDNLCKHIIBN_TypeDefinitionIndex = 65372;

class HDNLCKHIIBN : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::Foundation::AssetPath>** StaticGet_FEFCPPPDLFD()
	{
		return (::System::Collections::Generic::List_1<::Foundation::AssetPath>**)Il2CppClass::FromTypeDefinitionIndex(HDNLCKHIIBN_TypeDefinitionIndex)->GetStaticField(0x53140);
	}
	static ::System::Boolean* StaticGet_GHJBOLNLFKM()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HDNLCKHIIBN_TypeDefinitionIndex)->GetStaticField(0x14A70);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDNLCKHIIBN__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HDNLCKHIIBN__CCTOR_OFFSET))();
	}

	static ::System::Void IFKLAMPDINK(::System::Boolean GCCAJHJKKJI)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + HDNLCKHIIBN_IFKLAMPDINK_OFFSET))(GCCAJHJKKJI);
	}

	static ::System::Void FLOHENJFIBK(::Foundation::AssetPath PNMFOKAHPHG)
	{
		return ((::System::Void(*)(::Foundation::AssetPath))((::PBYTE)hIl2Cpp + HDNLCKHIIBN_FLOHENJFIBK_OFFSET))(PNMFOKAHPHG);
	}

	static ::System::Void CHMBHJJLEJA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HDNLCKHIIBN_CHMBHJJLEJA_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::Foundation::AssetPath>* OCBJMHBJGFI()
	{
		return ((::System::Collections::Generic::List_1<::Foundation::AssetPath>*(*)())((::PBYTE)hIl2Cpp + HDNLCKHIIBN_OCBJMHBJGFI_OFFSET))();
	}
};
