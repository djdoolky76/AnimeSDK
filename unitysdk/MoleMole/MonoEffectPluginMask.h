#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MOLEMOLE_MONOEFFECTPLUGINMASK_CAMEOHMDAGE_OFFSET UNITYSDK_OFFSET(0x12AB8FD0)
#define MOLEMOLE_MONOEFFECTPLUGINMASK_EQUALS_OFFSET UNITYSDK_OFFSET(0x748100)
#define MOLEMOLE_MONOEFFECTPLUGINMASK_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x12AB8D80)
#define MOLEMOLE_MONOEFFECTPLUGINMASK_FKJJDABIPDM_OFFSET UNITYSDK_OFFSET(0x12AB8EB0)
#define MOLEMOLE_MONOEFFECTPLUGINMASK_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x12AB9080)
#define MOLEMOLE_MONOEFFECTPLUGINMASK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x748110)
#define MOLEMOLE_MONOEFFECTPLUGINMASK_GET_ALLFALSE_OFFSET UNITYSDK_OFFSET(0x747EA0)
#define MOLEMOLE_MONOEFFECTPLUGINMASK_GET_ALLTRUE_OFFSET UNITYSDK_OFFSET(0x747F10)
#define MOLEMOLE_MONOEFFECTPLUGINMASK_GET_CAPACITY_OFFSET UNITYSDK_OFFSET(0x747E90)
#define MOLEMOLE_MONOEFFECTPLUGINMASK_GET_HUMANIZEDDATA_OFFSET UNITYSDK_OFFSET(0x747F80)
#define MOLEMOLE_MONOEFFECTPLUGINMASK_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x747F90)
#define MOLEMOLE_MONOEFFECTPLUGINMASK_HDBFEDHCMMJ_OFFSET UNITYSDK_OFFSET(0x748260)
#define MOLEMOLE_MONOEFFECTPLUGINMASK_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x748270)
#define MOLEMOLE_MONOEFFECTPLUGINMASK_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x7481F0)
#define MOLEMOLE_MONOEFFECTPLUGINMASK_KMEKHNBNBGD_OFFSET UNITYSDK_OFFSET(0x12AB8E10)
#define MOLEMOLE_MONOEFFECTPLUGINMASK_NBFODHDKANE_OFFSET UNITYSDK_OFFSET(0x12AB8A30)
#define MOLEMOLE_MONOEFFECTPLUGINMASK_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x748020)
#define MOLEMOLE_MONOEFFECTPLUGINMASK__CCTOR_OFFSET UNITYSDK_OFFSET(0x12AB7DA0)
#define MOLEMOLE_MONOEFFECTPLUGINMASK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x748030)
#define MOLEMOLE_MONOEFFECTPLUGINMASK__CTOR_OFFSET UNITYSDK_OFFSET(0x4688A0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoEffectPluginMask_TypeDefinitionIndex = 51834;

	struct alignas(4) MonoEffectPluginMask
	{
		::System::UInt64 _data1; // 0x10
		::System::UInt64 _data2; // 0x18
		::System::UInt64 _data3; // 0x20
		::System::UInt64 _data4; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINMASK__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::UInt64 HHKGHACLIFF, ::System::UInt64 MGHCNIFHCLJ, ::System::UInt64 BKHACDDHJCJ, ::System::UInt64 EJBHAMNFILI)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINMASK__CTOR_OFFSET))(this, HHKGHACLIFF, MGHCNIFHCLJ, BKHACDDHJCJ, EJBHAMNFILI);
		}

		::System::Void _ctor_1(::System::Collections::Generic::IEnumerable_1<::System::UInt32>* CLEAILPKINI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINMASK__CTOR_1_OFFSET))(this, CLEAILPKINI);
		}

		::System::UInt32 get_capacity()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINMASK_GET_CAPACITY_OFFSET))(this);
		}

		::System::Boolean get_allFalse()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINMASK_GET_ALLFALSE_OFFSET))(this);
		}

		::System::Boolean get_allTrue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINMASK_GET_ALLTRUE_OFFSET))(this);
		}

		::System::String* get_humanizedData()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINMASK_GET_HUMANIZEDDATA_OFFSET))(this);
		}

		::System::Boolean get_Item(::System::UInt32 BIOCAHKFBAA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINMASK_GET_ITEM_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Void set_Item(::System::UInt32 BIOCAHKFBAA, ::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINMASK_SET_ITEM_OFFSET))(this, BIOCAHKFBAA, HNKPIJBBEMN);
		}

		::System::Boolean Equals(::System::Object* CCPFNEJPEPE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINMASK_EQUALS_OFFSET))(this, CCPFNEJPEPE);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINMASK_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::MoleMole::MonoEffectPluginMask NBFODHDKANE(::MoleMole::MonoEffectPluginMask PCFDCCAFEGO)
		{
			return ((::MoleMole::MonoEffectPluginMask(*)(::MoleMole::MonoEffectPluginMask))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINMASK_NBFODHDKANE_OFFSET))(PCFDCCAFEGO);
		}
		*/

		::System::Int32 KFOEDOONLKE()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINMASK_KFOEDOONLKE_OFFSET))(this);
		}

		::System::UInt32 HDBFEDHCMMJ()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINMASK_HDBFEDHCMMJ_OFFSET))(this);
		}

		/*
		static ::System::Boolean FCJEACJMACP(::MoleMole::MonoEffectPluginMask PCFDCCAFEGO, ::MoleMole::MonoEffectPluginMask MDIDIAOPKEI)
		{
			return ((::System::Boolean(*)(::MoleMole::MonoEffectPluginMask, ::MoleMole::MonoEffectPluginMask))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINMASK_FCJEACJMACP_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}
		*/

		static ::System::UInt32 KMEKHNBNBGD(::System::UInt64 HNKPIJBBEMN)
		{
			return ((::System::UInt32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINMASK_KMEKHNBNBGD_OFFSET))(HNKPIJBBEMN);
		}

		/*
		static ::MoleMole::MonoEffectPluginMask FKJJDABIPDM(::MoleMole::MonoEffectPluginMask PCFDCCAFEGO, ::MoleMole::MonoEffectPluginMask MDIDIAOPKEI)
		{
			return ((::MoleMole::MonoEffectPluginMask(*)(::MoleMole::MonoEffectPluginMask, ::MoleMole::MonoEffectPluginMask))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINMASK_FKJJDABIPDM_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}
		*/

		::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINMASK_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
		}

		/*
		static ::MoleMole::MonoEffectPluginMask CAMEOHMDAGE(::MoleMole::MonoEffectPluginMask PCFDCCAFEGO, ::MoleMole::MonoEffectPluginMask MDIDIAOPKEI)
		{
			return ((::MoleMole::MonoEffectPluginMask(*)(::MoleMole::MonoEffectPluginMask, ::MoleMole::MonoEffectPluginMask))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINMASK_CAMEOHMDAGE_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}
		*/

		/*
		static ::System::Boolean GCBMLKHCMPC(::MoleMole::MonoEffectPluginMask PCFDCCAFEGO, ::MoleMole::MonoEffectPluginMask MDIDIAOPKEI)
		{
			return ((::System::Boolean(*)(::MoleMole::MonoEffectPluginMask, ::MoleMole::MonoEffectPluginMask))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTPLUGINMASK_GCBMLKHCMPC_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}
		*/
	};
}
