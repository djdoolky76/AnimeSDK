#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/GameplayTag.h"

class BHNGOIEBJKK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_SCENEMARK_DEFAULTDYNAMICOBJECTLAYER_ALJICEPFAKO_OFFSET UNITYSDK_OFFSET(0x17275930)
#define MOLEMOLE_SCENEMARK_DEFAULTDYNAMICOBJECTLAYER_BALFIIAHKLI_OFFSET UNITYSDK_OFFSET(0x17275AB0)
#define MOLEMOLE_SCENEMARK_DEFAULTDYNAMICOBJECTLAYER_FJBGPPKILEC_OFFSET UNITYSDK_OFFSET(0x17275F90)
#define MOLEMOLE_SCENEMARK_DEFAULTDYNAMICOBJECTLAYER_GET_LAYERNAME_OFFSET UNITYSDK_OFFSET(0x17275870)
#define MOLEMOLE_SCENEMARK_DEFAULTDYNAMICOBJECTLAYER_LKEINCMGLAI_OFFSET UNITYSDK_OFFSET(0x17275B70)
#define MOLEMOLE_SCENEMARK_DEFAULTDYNAMICOBJECTLAYER_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x17275DA0)
#define MOLEMOLE_SCENEMARK_DEFAULTDYNAMICOBJECTLAYER_PNDCEHKOGLM_OFFSET UNITYSDK_OFFSET(0x17275D60)
#define MOLEMOLE_SCENEMARK_DEFAULTDYNAMICOBJECTLAYER_SET_LAYERNAME_OFFSET UNITYSDK_OFFSET(0x17275880)
#define MOLEMOLE_SCENEMARK_DEFAULTDYNAMICOBJECTLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0x17275890)

namespace MoleMole::SceneMark
{
	inline static constexpr unsigned int DefaultDynamicObjectLayer_TypeDefinitionIndex = 46501;

	class DefaultDynamicObjectLayer : public ::System::Object
	{
	public:
		::System::String* _layerName_k__BackingField; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::String*, ::BHNGOIEBJKK*>* ObjectMap; // 0x18

		::System::Void _ctor(::System::String* KLICDIEAPPN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEMARK_DEFAULTDYNAMICOBJECTLAYER__CTOR_OFFSET))(this, KLICDIEAPPN);
		}

		::System::String* get_layerName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEMARK_DEFAULTDYNAMICOBJECTLAYER_GET_LAYERNAME_OFFSET))(this);
		}

		::System::Void set_layerName(::System::String* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEMARK_DEFAULTDYNAMICOBJECTLAYER_SET_LAYERNAME_OFFSET))(this, HNKPIJBBEMN);
		}

		::BHNGOIEBJKK* ALJICEPFAKO(::MoleMole::GameplayTag GDNBCIDDGGF)
		{
			return ((::BHNGOIEBJKK*(*)(::PVOID, ::MoleMole::GameplayTag))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEMARK_DEFAULTDYNAMICOBJECTLAYER_ALJICEPFAKO_OFFSET))(this, GDNBCIDDGGF);
		}

		::System::Boolean BALFIIAHKLI(::MoleMole::GameplayTag GDNBCIDDGGF, ::System::Collections::Generic::List_1<::BHNGOIEBJKK*>* KIMJPCDLHPA)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::GameplayTag, ::System::Collections::Generic::List_1<::BHNGOIEBJKK*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEMARK_DEFAULTDYNAMICOBJECTLAYER_BALFIIAHKLI_OFFSET))(this, GDNBCIDDGGF, KIMJPCDLHPA);
		}

		::System::Void LKEINCMGLAI(::System::Boolean HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEMARK_DEFAULTDYNAMICOBJECTLAYER_LKEINCMGLAI_OFFSET))(this, HNKPIJBBEMN);
		}

		::System::String* PNDCEHKOGLM()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEMARK_DEFAULTDYNAMICOBJECTLAYER_PNDCEHKOGLM_OFFSET))(this);
		}

		::System::Void OCBKAGJIFII()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEMARK_DEFAULTDYNAMICOBJECTLAYER_OCBKAGJIFII_OFFSET))(this);
		}

		::System::Void FJBGPPKILEC(::BHNGOIEBJKK* NJCMLMOBIDO)
		{
			return ((::System::Void(*)(::PVOID, ::BHNGOIEBJKK*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEMARK_DEFAULTDYNAMICOBJECTLAYER_FJBGPPKILEC_OFFSET))(this, NJCMLMOBIDO);
		}
	};
}
