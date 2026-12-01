#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FDAPJHHMEHM_EIIDFGKKIDA;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FDAPJHHMEHM_IMNNJIPEIBG_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x17746FA0)
#define FDAPJHHMEHM_IMNNJIPEIBG__CTOR_OFFSET UNITYSDK_OFFSET(0x17746F90)

inline static constexpr unsigned int FDAPJHHMEHM_IMNNJIPEIBG_TypeDefinitionIndex = 61217;

class FDAPJHHMEHM_IMNNJIPEIBG : public ::System::Object
{
public:
	::FDAPJHHMEHM_EIIDFGKKIDA* JOKIHLJDNPP; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* ICCHHOPNHAC; // 0x18
	::System::UInt32 IIFCKKMOAME; // 0x20
	::System::Byte _padding0[0x4];
	::System::UInt64 GFPBFABCFKJ; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDAPJHHMEHM_IMNNJIPEIBG__CTOR_OFFSET))(this);
	}

	::System::Boolean APNCIOJFPAP(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + FDAPJHHMEHM_IMNNJIPEIBG_APNCIOJFPAP_OFFSET))(this, GKLLGGAELNG);
	}
};
