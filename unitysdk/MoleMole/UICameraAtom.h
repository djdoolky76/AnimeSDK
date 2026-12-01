#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }

#define MOLEMOLE_UICAMERAATOM_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x889260)
#define MOLEMOLE_UICAMERAATOM_BDLOHOAHOMB_OFFSET UNITYSDK_OFFSET(0x1BDA34F0)
#define MOLEMOLE_UICAMERAATOM_BELFCEPPIFD_OFFSET UNITYSDK_OFFSET(0x889390)
#define MOLEMOLE_UICAMERAATOM_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x889070)
#define MOLEMOLE_UICAMERAATOM_EQUALS_OFFSET UNITYSDK_OFFSET(0x889040)
#define MOLEMOLE_UICAMERAATOM_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1BDA38A0)
#define MOLEMOLE_UICAMERAATOM_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1BDA3790)
#define MOLEMOLE_UICAMERAATOM_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x889160)
#define MOLEMOLE_UICAMERAATOM_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x1BDA2F30)
#define MOLEMOLE_UICAMERAATOM_GET_FOV_OFFSET UNITYSDK_OFFSET(0x399360)
#define MOLEMOLE_UICAMERAATOM_GET_POS_OFFSET UNITYSDK_OFFSET(0x404D30)
#define MOLEMOLE_UICAMERAATOM_GET_ROT_OFFSET UNITYSDK_OFFSET(0x3F62F0)
#define MOLEMOLE_UICAMERAATOM_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x8891F0)
#define MOLEMOLE_UICAMERAATOM_JAAFIFPIPLL_OFFSET UNITYSDK_OFFSET(0x1BDA3C70)
#define MOLEMOLE_UICAMERAATOM_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x889320)
#define MOLEMOLE_UICAMERAATOM_ODKAPGLDGDC_OFFSET UNITYSDK_OFFSET(0x1BDA4160)
#define MOLEMOLE_UICAMERAATOM_OHMOCEHGICI_OFFSET UNITYSDK_OFFSET(0x1BDA3ED0)
#define MOLEMOLE_UICAMERAATOM_PKAOIKGAMDO_OFFSET UNITYSDK_OFFSET(0x8892F0)
#define MOLEMOLE_UICAMERAATOM_SET_FOV_OFFSET UNITYSDK_OFFSET(0x399110)
#define MOLEMOLE_UICAMERAATOM_SET_POS_OFFSET UNITYSDK_OFFSET(0x855FF0)
#define MOLEMOLE_UICAMERAATOM_SET_ROT_OFFSET UNITYSDK_OFFSET(0x3F6300)
#define MOLEMOLE_UICAMERAATOM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8891E0)

namespace MoleMole
{
	inline static constexpr unsigned int UICameraAtom_TypeDefinitionIndex = 88918;

	struct alignas(4) UICameraAtom
	{
		::System::Single _Fov_k__BackingField; // 0x10
		::UnityEngine::Vector3 _Pos_k__BackingField; // 0x14
		::UnityEngine::Quaternion _Rot_k__BackingField; // 0x20

		::System::Single get_Fov()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMERAATOM_GET_FOV_OFFSET))(this);
		}

		::System::Void set_Fov(::System::Single HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMERAATOM_SET_FOV_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::Vector3 get_Pos()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMERAATOM_GET_POS_OFFSET))(this);
		}

		::System::Void set_Pos(::UnityEngine::Vector3 HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMERAATOM_SET_POS_OFFSET))(this, HNKPIJBBEMN);
		}

		::UnityEngine::Quaternion get_Rot()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMERAATOM_GET_ROT_OFFSET))(this);
		}

		::System::Void set_Rot(::UnityEngine::Quaternion HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMERAATOM_SET_ROT_OFFSET))(this, HNKPIJBBEMN);
		}

		/*
		static ::MoleMole::UICameraAtom get_Default()
		{
			return ((::MoleMole::UICameraAtom(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMERAATOM_GET_DEFAULT_OFFSET))();
		}
		*/

		/*
		::System::Boolean Equals(::MoleMole::UICameraAtom AKKLNKEOECJ)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMERAATOM_EQUALS_OFFSET))(this, AKKLNKEOECJ);
		}
		*/

		::System::Boolean Equals_1(::System::Object* CCPFNEJPEPE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMERAATOM_EQUALS_1_OFFSET))(this, CCPFNEJPEPE);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMERAATOM_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMERAATOM_TOSTRING_OFFSET))(this);
		}

		::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMERAATOM_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
		}

		/*
		static ::MoleMole::UICameraAtom BDLOHOAHOMB(::MoleMole::UICameraAtom PCFDCCAFEGO, ::MoleMole::UICameraAtom MDIDIAOPKEI)
		{
			return ((::MoleMole::UICameraAtom(*)(::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMERAATOM_BDLOHOAHOMB_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}
		*/

		/*
		static ::System::Boolean GCBMLKHCMPC(::MoleMole::UICameraAtom PCFDCCAFEGO, ::MoleMole::UICameraAtom MDIDIAOPKEI)
		{
			return ((::System::Boolean(*)(::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMERAATOM_GCBMLKHCMPC_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}
		*/

		::System::String* BAFJFFOCDAC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMERAATOM_BAFJFFOCDAC_OFFSET))(this);
		}

		/*
		static ::System::Boolean FCJEACJMACP(::MoleMole::UICameraAtom PCFDCCAFEGO, ::MoleMole::UICameraAtom MDIDIAOPKEI)
		{
			return ((::System::Boolean(*)(::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMERAATOM_FCJEACJMACP_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}
		*/

		/*
		::System::Boolean PKAOIKGAMDO(::MoleMole::UICameraAtom AKKLNKEOECJ, ::System::Single NDHFPAICNAB)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UICameraAtom, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMERAATOM_PKAOIKGAMDO_OFFSET))(this, AKKLNKEOECJ, NDHFPAICNAB);
		}
		*/

		::System::Int32 KFOEDOONLKE()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMERAATOM_KFOEDOONLKE_OFFSET))(this);
		}

		/*
		static ::MoleMole::UICameraAtom JAAFIFPIPLL(::MoleMole::UICameraAtom PCFDCCAFEGO, ::MoleMole::UICameraAtom MDIDIAOPKEI)
		{
			return ((::MoleMole::UICameraAtom(*)(::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMERAATOM_JAAFIFPIPLL_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}
		*/

		/*
		static ::MoleMole::UICameraAtom OHMOCEHGICI(::MoleMole::UICameraAtom PCFDCCAFEGO, ::System::Single MDIDIAOPKEI)
		{
			return ((::MoleMole::UICameraAtom(*)(::MoleMole::UICameraAtom, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMERAATOM_OHMOCEHGICI_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}
		*/

		/*
		static ::MoleMole::UICameraAtom ODKAPGLDGDC(::MoleMole::UICameraAtom PCFDCCAFEGO, ::MoleMole::UICameraAtom MDIDIAOPKEI, ::System::Single PALOCGMBKDB)
		{
			return ((::MoleMole::UICameraAtom(*)(::MoleMole::UICameraAtom, ::MoleMole::UICameraAtom, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMERAATOM_ODKAPGLDGDC_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, PALOCGMBKDB);
		}
		*/

		::System::Boolean BELFCEPPIFD(::UnityEngine::Vector3 FAMHCMKDHNF, ::System::Single NDHFPAICNAB)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_UICAMERAATOM_BELFCEPPIFD_OFFSET))(this, FAMHCMKDHNF, NDHFPAICNAB);
		}
	};
}
