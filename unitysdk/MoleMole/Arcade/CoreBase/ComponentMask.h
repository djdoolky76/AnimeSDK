#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_CAMEOHMDAGE_OFFSET UNITYSDK_OFFSET(0x20F672B0)
#define MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_EQUALS_OFFSET UNITYSDK_OFFSET(0xA0F780)
#define MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x20F67360)
#define MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_FKJJDABIPDM_OFFSET UNITYSDK_OFFSET(0x20F673F0)
#define MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x20F67810)
#define MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xA0F790)
#define MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_GET_ALLFALSE_OFFSET UNITYSDK_OFFSET(0xA0F5F0)
#define MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_GET_ALLTRUE_OFFSET UNITYSDK_OFFSET(0xA0F660)
#define MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_GET_CAPACITY_OFFSET UNITYSDK_OFFSET(0x747E90)
#define MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_GET_HUMANIZEDDATA_OFFSET UNITYSDK_OFFSET(0xA0F6D0)
#define MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xA0F6E0)
#define MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_HDBFEDHCMMJ_OFFSET UNITYSDK_OFFSET(0xA0F8E0)
#define MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0xA0F8F0)
#define MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0xA0F870)
#define MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_KMEKHNBNBGD_OFFSET UNITYSDK_OFFSET(0x20F674A0)
#define MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_NBFODHDKANE_OFFSET UNITYSDK_OFFSET(0x20F671C0)
#define MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_SET_ITEM_OFFSET UNITYSDK_OFFSET(0xA0F770)
#define MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK__CCTOR_OFFSET UNITYSDK_OFFSET(0x20F66520)
#define MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x748030)
#define MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK__CTOR_OFFSET UNITYSDK_OFFSET(0x4688A0)

namespace MoleMole::Arcade::CoreBase
{
	inline static constexpr unsigned int ComponentMask_TypeDefinitionIndex = 29730;

	struct alignas(4) ComponentMask
	{
		::System::UInt64 _data1; // 0x10
		::System::UInt64 _data2; // 0x18
		::System::UInt64 _data3; // 0x20
		::System::UInt64 _data4; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::UInt64 HHKGHACLIFF, ::System::UInt64 MGHCNIFHCLJ, ::System::UInt64 BKHACDDHJCJ, ::System::UInt64 EJBHAMNFILI)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt64, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK__CTOR_OFFSET))(this, HHKGHACLIFF, MGHCNIFHCLJ, BKHACDDHJCJ, EJBHAMNFILI);
		}

		::System::Void _ctor_1(::System::Collections::Generic::IEnumerable_1<::System::UInt32>* CLEAILPKINI)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK__CTOR_1_OFFSET))(this, CLEAILPKINI);
		}

		::System::UInt32 get_capacity()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_GET_CAPACITY_OFFSET))(this);
		}

		::System::Boolean get_allFalse()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_GET_ALLFALSE_OFFSET))(this);
		}

		::System::Boolean get_allTrue()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_GET_ALLTRUE_OFFSET))(this);
		}

		::System::String* get_humanizedData()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_GET_HUMANIZEDDATA_OFFSET))(this);
		}

		::System::Boolean get_Item(::System::UInt32 BIOCAHKFBAA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_GET_ITEM_OFFSET))(this, BIOCAHKFBAA);
		}

		::System::Void set_Item(::System::UInt32 BIOCAHKFBAA, ::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_SET_ITEM_OFFSET))(this, BIOCAHKFBAA, HNKPIJBBEMN);
		}

		::System::Boolean Equals(::System::Object* CCPFNEJPEPE)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_EQUALS_OFFSET))(this, CCPFNEJPEPE);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::MoleMole::Arcade::CoreBase::ComponentMask NBFODHDKANE(::MoleMole::Arcade::CoreBase::ComponentMask PCFDCCAFEGO)
		{
			return ((::MoleMole::Arcade::CoreBase::ComponentMask(*)(::MoleMole::Arcade::CoreBase::ComponentMask))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_NBFODHDKANE_OFFSET))(PCFDCCAFEGO);
		}
		*/

		::System::Int32 KFOEDOONLKE()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_KFOEDOONLKE_OFFSET))(this);
		}

		/*
		static ::MoleMole::Arcade::CoreBase::ComponentMask CAMEOHMDAGE(::MoleMole::Arcade::CoreBase::ComponentMask PCFDCCAFEGO, ::MoleMole::Arcade::CoreBase::ComponentMask MDIDIAOPKEI)
		{
			return ((::MoleMole::Arcade::CoreBase::ComponentMask(*)(::MoleMole::Arcade::CoreBase::ComponentMask, ::MoleMole::Arcade::CoreBase::ComponentMask))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_CAMEOHMDAGE_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}
		*/

		/*
		static ::System::Boolean FCJEACJMACP(::MoleMole::Arcade::CoreBase::ComponentMask PCFDCCAFEGO, ::MoleMole::Arcade::CoreBase::ComponentMask MDIDIAOPKEI)
		{
			return ((::System::Boolean(*)(::MoleMole::Arcade::CoreBase::ComponentMask, ::MoleMole::Arcade::CoreBase::ComponentMask))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_FCJEACJMACP_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}
		*/

		/*
		static ::MoleMole::Arcade::CoreBase::ComponentMask FKJJDABIPDM(::MoleMole::Arcade::CoreBase::ComponentMask PCFDCCAFEGO, ::MoleMole::Arcade::CoreBase::ComponentMask MDIDIAOPKEI)
		{
			return ((::MoleMole::Arcade::CoreBase::ComponentMask(*)(::MoleMole::Arcade::CoreBase::ComponentMask, ::MoleMole::Arcade::CoreBase::ComponentMask))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_FKJJDABIPDM_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}
		*/

		static ::System::UInt32 KMEKHNBNBGD(::System::UInt64 HNKPIJBBEMN)
		{
			return ((::System::UInt32(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_KMEKHNBNBGD_OFFSET))(HNKPIJBBEMN);
		}

		::System::UInt32 HDBFEDHCMMJ()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_HDBFEDHCMMJ_OFFSET))(this);
		}

		::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
		}

		/*
		static ::System::Boolean GCBMLKHCMPC(::MoleMole::Arcade::CoreBase::ComponentMask PCFDCCAFEGO, ::MoleMole::Arcade::CoreBase::ComponentMask MDIDIAOPKEI)
		{
			return ((::System::Boolean(*)(::MoleMole::Arcade::CoreBase::ComponentMask, ::MoleMole::Arcade::CoreBase::ComponentMask))((::PBYTE)hIl2Cpp + MOLEMOLE_ARCADE_COREBASE_COMPONENTMASK_GCBMLKHCMPC_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
		}
		*/
	};
}
