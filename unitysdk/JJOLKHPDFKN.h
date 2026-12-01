#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class MonoGamepadBaseList; }
namespace MoleMole { class MonoGamepadCustomList; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define JJOLKHPDFKN_BKEHGDEKDHE_OFFSET UNITYSDK_OFFSET(0x16B54120)
#define JJOLKHPDFKN_CFNAPPNNGIL_OFFSET UNITYSDK_OFFSET(0x16B54290)
#define JJOLKHPDFKN_CKNDKLANKME_OFFSET UNITYSDK_OFFSET(0x16B548D0)
#define JJOLKHPDFKN_DPHIPLMPIBP_OFFSET UNITYSDK_OFFSET(0x16B543A0)
#define JJOLKHPDFKN_ICCDAEAAMEE_OFFSET UNITYSDK_OFFSET(0x16B54500)
#define JJOLKHPDFKN_LCCCJOPEKCC_OFFSET UNITYSDK_OFFSET(0x16B54000)

inline static constexpr unsigned int JJOLKHPDFKN_TypeDefinitionIndex = 84555;

class JJOLKHPDFKN : public ::System::Object
{
public:
	static ::System::Int32 LCCCJOPEKCC(::MoleMole::MonoGamepadBaseList* EFLDMFCPIEJ)
	{
		return ((::System::Int32(*)(::MoleMole::MonoGamepadBaseList*))((::PBYTE)hIl2Cpp + JJOLKHPDFKN_LCCCJOPEKCC_OFFSET))(EFLDMFCPIEJ);
	}

	static ::System::Boolean BKEHGDEKDHE(::MoleMole::MonoGamepadBaseList* EFLDMFCPIEJ, ::System::Int32 CDICNACOOMG)
	{
		return ((::System::Boolean(*)(::MoleMole::MonoGamepadBaseList*, ::System::Int32))((::PBYTE)hIl2Cpp + JJOLKHPDFKN_BKEHGDEKDHE_OFFSET))(EFLDMFCPIEJ, CDICNACOOMG);
	}

	static ::System::Int32 DPHIPLMPIBP(::MoleMole::MonoGamepadBaseList* EFLDMFCPIEJ, ::System::Int32 CDICNACOOMG)
	{
		return ((::System::Int32(*)(::MoleMole::MonoGamepadBaseList*, ::System::Int32))((::PBYTE)hIl2Cpp + JJOLKHPDFKN_DPHIPLMPIBP_OFFSET))(EFLDMFCPIEJ, CDICNACOOMG);
	}

	static ::System::Void ICCDAEAAMEE(::MoleMole::MonoGamepadCustomList* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::MoleMole::MonoGamepadCustomList*))((::PBYTE)hIl2Cpp + JJOLKHPDFKN_ICCDAEAAMEE_OFFSET))(EFLDMFCPIEJ);
	}

	static ::System::Int32 CFNAPPNNGIL(::MoleMole::MonoGamepadBaseList* EFLDMFCPIEJ)
	{
		return ((::System::Int32(*)(::MoleMole::MonoGamepadBaseList*))((::PBYTE)hIl2Cpp + JJOLKHPDFKN_CFNAPPNNGIL_OFFSET))(EFLDMFCPIEJ);
	}

	static ::System::Boolean CKNDKLANKME(::MoleMole::MonoGamepadCustomList* EFLDMFCPIEJ, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* KBLFCDIGCEP)
	{
		return ((::System::Boolean(*)(::MoleMole::MonoGamepadCustomList*, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + JJOLKHPDFKN_CKNDKLANKME_OFFSET))(EFLDMFCPIEJ, KBLFCDIGCEP);
	}
};
