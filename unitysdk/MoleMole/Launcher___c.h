#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UICharInfo.h"
#include "unitysdk/UnityEngine/UILineInfo.h"
#include "unitysdk/UnityEngine/UIVertex.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_LAUNCHER___C_ABGPMPGIMKG_OFFSET UNITYSDK_OFFSET(0x16E6C7B0)
#define MOLEMOLE_LAUNCHER___C_CMCOBFEGLOC_OFFSET UNITYSDK_OFFSET(0x16E6CC20)
#define MOLEMOLE_LAUNCHER___C_EOIHPBOFODD_OFFSET UNITYSDK_OFFSET(0x16E6C6D0)
#define MOLEMOLE_LAUNCHER___C_FNIMGLKHCEM_OFFSET UNITYSDK_OFFSET(0x16E6CCA0)
#define MOLEMOLE_LAUNCHER___C_GPNICFFLKAG_OFFSET UNITYSDK_OFFSET(0x16E6CBA0)
#define MOLEMOLE_LAUNCHER___C_NIPJPOILIEG_OFFSET UNITYSDK_OFFSET(0x16E6CB20)
#define MOLEMOLE_LAUNCHER___C_PKHNOIHOKKA_OFFSET UNITYSDK_OFFSET(0x16E6C740)
#define MOLEMOLE_LAUNCHER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16E6C680)
#define MOLEMOLE_LAUNCHER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16E6C6C0)

namespace MoleMole
{
	inline static constexpr unsigned int Launcher___c_TypeDefinitionIndex = 88502;

	class Launcher___c : public ::System::Object
	{
	public:
		static ::System::Action_1<::System::Collections::Generic::List_1<::UnityEngine::UILineInfo>*>** StaticGet___9__45_5()
		{
			return (::System::Action_1<::System::Collections::Generic::List_1<::UnityEngine::UILineInfo>*>**)Il2CppClass::FromTypeDefinitionIndex(Launcher___c_TypeDefinitionIndex)->GetStaticField(0x41C30);
		}
		static ::System::Func_1<::System::Collections::Generic::List_1<::UnityEngine::UICharInfo>*>** StaticGet___9__45_2()
		{
			return (::System::Func_1<::System::Collections::Generic::List_1<::UnityEngine::UICharInfo>*>**)Il2CppClass::FromTypeDefinitionIndex(Launcher___c_TypeDefinitionIndex)->GetStaticField(0x41C38);
		}
		static ::System::Action_1<::System::Collections::Generic::List_1<::UnityEngine::UIVertex>*>** StaticGet___9__45_1()
		{
			return (::System::Action_1<::System::Collections::Generic::List_1<::UnityEngine::UIVertex>*>**)Il2CppClass::FromTypeDefinitionIndex(Launcher___c_TypeDefinitionIndex)->GetStaticField(0x41C40);
		}
		static ::System::Func_1<::System::Collections::Generic::List_1<::UnityEngine::UIVertex>*>** StaticGet___9__45_0()
		{
			return (::System::Func_1<::System::Collections::Generic::List_1<::UnityEngine::UIVertex>*>**)Il2CppClass::FromTypeDefinitionIndex(Launcher___c_TypeDefinitionIndex)->GetStaticField(0x41C48);
		}
		static ::System::Action** StaticGet___9__55_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(Launcher___c_TypeDefinitionIndex)->GetStaticField(0x41C50);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(Launcher___c_TypeDefinitionIndex)->GetStaticField(0x41C58);
		}
		static ::System::Action_1<::System::Collections::Generic::List_1<::UnityEngine::UICharInfo>*>** StaticGet___9__45_3()
		{
			return (::System::Action_1<::System::Collections::Generic::List_1<::UnityEngine::UICharInfo>*>**)Il2CppClass::FromTypeDefinitionIndex(Launcher___c_TypeDefinitionIndex)->GetStaticField(0x41C60);
		}
		static ::System::Func_1<::System::Collections::Generic::List_1<::UnityEngine::UILineInfo>*>** StaticGet___9__45_4()
		{
			return (::System::Func_1<::System::Collections::Generic::List_1<::UnityEngine::UILineInfo>*>**)Il2CppClass::FromTypeDefinitionIndex(Launcher___c_TypeDefinitionIndex)->GetStaticField(0x41C68);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER___C__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::UICharInfo>* EOIHPBOFODD()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::UICharInfo>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER___C_EOIHPBOFODD_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::UnityEngine::UIVertex>* PKHNOIHOKKA()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::UIVertex>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER___C_PKHNOIHOKKA_OFFSET))(this);
		}

		::System::Void ABGPMPGIMKG()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER___C_ABGPMPGIMKG_OFFSET))(this);
		}

		::System::Void NIPJPOILIEG(::System::Collections::Generic::List_1<::UnityEngine::UILineInfo>* EFLDMFCPIEJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UILineInfo>*))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER___C_NIPJPOILIEG_OFFSET))(this, EFLDMFCPIEJ);
		}

		::System::Void GPNICFFLKAG(::System::Collections::Generic::List_1<::UnityEngine::UIVertex>* EFLDMFCPIEJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UIVertex>*))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER___C_GPNICFFLKAG_OFFSET))(this, EFLDMFCPIEJ);
		}

		::System::Void CMCOBFEGLOC(::System::Collections::Generic::List_1<::UnityEngine::UICharInfo>* EFLDMFCPIEJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::UICharInfo>*))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER___C_CMCOBFEGLOC_OFFSET))(this, EFLDMFCPIEJ);
		}

		::System::Collections::Generic::List_1<::UnityEngine::UILineInfo>* FNIMGLKHCEM()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::UILineInfo>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_LAUNCHER___C_FNIMGLKHCEM_OFFSET))(this);
		}
	};
}
