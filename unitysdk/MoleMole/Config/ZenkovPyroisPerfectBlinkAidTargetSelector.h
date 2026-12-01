#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigTargetSelector.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_ZENKOVPYROISPERFECTBLINKAIDTARGETSELECTOR_FGJPBFOKGOF_OFFSET UNITYSDK_OFFSET(0x1DCBD6D0)
#define MOLEMOLE_CONFIG_ZENKOVPYROISPERFECTBLINKAIDTARGETSELECTOR_JLHMAPMILII_OFFSET UNITYSDK_OFFSET(0x1DCBD580)
#define MOLEMOLE_CONFIG_ZENKOVPYROISPERFECTBLINKAIDTARGETSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1DCBD710)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ZenkovPyroisPerfectBlinkAidTargetSelector_TypeDefinitionIndex = 58703;

	class ZenkovPyroisPerfectBlinkAidTargetSelector : public ::MoleMole::Config::ConfigTargetSelector
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVPYROISPERFECTBLINKAIDTARGETSELECTOR__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* JLHMAPMILII(::MoleMole::Battle::Entity* FJMKJNLDGLJ)
		{
			return ((::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVPYROISPERFECTBLINKAIDTARGETSELECTOR_JLHMAPMILII_OFFSET))(this, FJMKJNLDGLJ);
		}

		::System::String* FGJPBFOKGOF()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ZENKOVPYROISPERFECTBLINKAIDTARGETSELECTOR_FGJPBFOKGOF_OFFSET))(this);
		}
	};
}
