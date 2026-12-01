#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BEEKPANBJLO;
class NLIHOEHICEJ;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PAENPLIGBCI_ALIJNKBHBBI_OFFSET UNITYSDK_OFFSET(0x17A502A0)
#define PAENPLIGBCI_BEBONJJEHDG_OFFSET UNITYSDK_OFFSET(0x17A50F00)
#define PAENPLIGBCI_CFFIBBHPPAC_OFFSET UNITYSDK_OFFSET(0x17A50AB0)
#define PAENPLIGBCI_LNGPGKCBCEN_OFFSET UNITYSDK_OFFSET(0x17A4FE80)
#define PAENPLIGBCI_PDAFMBGHOMK_OFFSET UNITYSDK_OFFSET(0x17A50680)
#define PAENPLIGBCI__CCTOR_OFFSET UNITYSDK_OFFSET(0x17A4FDF0)

inline static constexpr unsigned int PAENPLIGBCI_TypeDefinitionIndex = 64718;

class PAENPLIGBCI : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_INDNAHABFOC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PAENPLIGBCI_TypeDefinitionIndex)->GetStaticField(0x3CD00);
	}
	// static const ::System::Int32 KEFLPDCDMMO = 0x279E; // 0x0
	// static const ::System::Int32 BJFNJJFBAJE = 0xF79B9; // 0x0
	// static const ::System::Int32 MKMBGCKLFHE = 0xF79BA; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PAENPLIGBCI__CCTOR_OFFSET))();
	}

	static ::System::Void LNGPGKCBCEN(::System::Boolean GGNEDEINIAF)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + PAENPLIGBCI_LNGPGKCBCEN_OFFSET))(GGNEDEINIAF);
	}

	static ::System::Void PDAFMBGHOMK(::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* CONEMNGPDPG, ::System::Int32& PDOGKHCHPOL, ::System::Int32& MGGACDCCMKE)
	{
		return ((::System::Void(*)(::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + PAENPLIGBCI_PDAFMBGHOMK_OFFSET))(CONEMNGPDPG, PDOGKHCHPOL, MGGACDCCMKE);
	}

	static ::System::Boolean CFFIBBHPPAC(::NLIHOEHICEJ* HFPALBLPPOO, ::System::Int32 OBBLFKHIDEJ, ::BEEKPANBJLO*& ANMGIDBJGHP, ::System::Int32& MGGACDCCMKE)
	{
		return ((::System::Boolean(*)(::NLIHOEHICEJ*, ::System::Int32, ::BEEKPANBJLO*&, ::System::Int32&))((::PBYTE)hIl2Cpp + PAENPLIGBCI_CFFIBBHPPAC_OFFSET))(HFPALBLPPOO, OBBLFKHIDEJ, ANMGIDBJGHP, MGGACDCCMKE);
	}

	static ::System::Void BEBONJJEHDG(::System::Boolean GGNEDEINIAF)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + PAENPLIGBCI_BEBONJJEHDG_OFFSET))(GGNEDEINIAF);
	}

	static ::System::Int32 ALIJNKBHBBI(::System::Collections::Generic::IReadOnlyList_1<::System::Int32>* PDMCPIHEAMN)
	{
		return ((::System::Int32(*)(::System::Collections::Generic::IReadOnlyList_1<::System::Int32>*))((::PBYTE)hIl2Cpp + PAENPLIGBCI_ALIJNKBHBBI_OFFSET))(PDMCPIHEAMN);
	}
};
