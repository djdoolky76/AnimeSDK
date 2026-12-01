#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class HJHDHIOGGAI;
class MAGJPKBNEIL;
namespace MoleMole::Battle { class Entity; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KPDKDBCNMEF_CEOEMPBKELC_OFFSET UNITYSDK_OFFSET(0x17E94230)
#define KPDKDBCNMEF_DGHNOJIJEAO_OFFSET UNITYSDK_OFFSET(0x17E93B80)
#define KPDKDBCNMEF_HNCIKGELHEF_OFFSET UNITYSDK_OFFSET(0x17E93F00)
#define KPDKDBCNMEF_PCALBHHPNBM_OFFSET UNITYSDK_OFFSET(0x17E93DA0)

inline static constexpr unsigned int KPDKDBCNMEF_TypeDefinitionIndex = 67399;

class KPDKDBCNMEF : public ::System::Object
{
public:
	static ::System::Void DGHNOJIJEAO(::MAGJPKBNEIL* CMLJEFFHHKF, ::System::Int32 BKFKLEGKEPH, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* EDFBAFPIEEM)
	{
		return ((::System::Void(*)(::MAGJPKBNEIL*, ::System::Int32, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + KPDKDBCNMEF_DGHNOJIJEAO_OFFSET))(CMLJEFFHHKF, BKFKLEGKEPH, EDFBAFPIEEM);
	}

	static ::System::Void HNCIKGELHEF(::MoleMole::Battle::Entity* KDGLIEKCDJB, ::HJHDHIOGGAI* CKIBKCOOHPF, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* EDFBAFPIEEM, ::System::Boolean HBECKCLMFNP)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + KPDKDBCNMEF_HNCIKGELHEF_OFFSET))(KDGLIEKCDJB, CKIBKCOOHPF, EDFBAFPIEEM, HBECKCLMFNP);
	}

	static ::System::Void PCALBHHPNBM(::MoleMole::EntityHandle GLOKBHBFPLB, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* EDFBAFPIEEM)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + KPDKDBCNMEF_PCALBHHPNBM_OFFSET))(GLOKBHBFPLB, EDFBAFPIEEM);
	}

	static ::System::Boolean CEOEMPBKELC(::MoleMole::Battle::Entity* KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KPDKDBCNMEF_CEOEMPBKELC_OFFSET))(KDGLIEKCDJB);
	}
};
