#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BinaryBundleLib/Runtime/BinaryBundleFileInfo.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

class GGDKENLNMCH;
class PAGEIDPOKEP;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define NLNOEMJAJJL_DMKEKEIFNIN_OFFSET UNITYSDK_OFFSET(0x1FC88B50)
#define NLNOEMJAJJL_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1FC88840)
#define NLNOEMJAJJL_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x1FC6DBE0)
#define NLNOEMJAJJL_MCPCEMKGGEE_OFFSET UNITYSDK_OFFSET(0x1FC7F650)
#define NLNOEMJAJJL_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x1FC88BD0)
#define NLNOEMJAJJL_NPCMLBENLIM_OFFSET UNITYSDK_OFFSET(0x1FC7C850)
#define NLNOEMJAJJL_OLGKNDJDDCB_OFFSET UNITYSDK_OFFSET(0x1FC7F4A0)
#define NLNOEMJAJJL_PNJAPGBOGLE_OFFSET UNITYSDK_OFFSET(0x1FC6DC30)
#define NLNOEMJAJJL__CTOR_OFFSET UNITYSDK_OFFSET(0x1FC88280)

inline static constexpr unsigned int NLNOEMJAJJL_TypeDefinitionIndex = 35019;

class NLNOEMJAJJL : public ::System::Object
{
public:
	static ::NLNOEMJAJJL** StaticGet_HHFPBLEODDO()
	{
		return (::NLNOEMJAJJL**)Il2CppClass::FromTypeDefinitionIndex(NLNOEMJAJJL_TypeDefinitionIndex)->GetStaticField(0x2B4E0);
	}
	::System::Collections::Generic::Dictionary_2<::Foundation::AssetPath, ::System::Object*>* NNGKPJOJNEA; // 0x10
	::PAGEIDPOKEP* NCIJPGOFFGL; // 0x18
	::System::Collections::Generic::Dictionary_2<::BinaryBundleLib::Runtime::BinaryBundleFileInfo, ::GGDKENLNMCH*>* IEJKJLDNAAD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLNOEMJAJJL__CTOR_OFFSET))(this);
	}

	static ::System::Void FCMCFAJKCED()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NLNOEMJAJJL_FCMCFAJKCED_OFFSET))();
	}

	::System::Collections::Generic::IEnumerable_1<::GGDKENLNMCH*>* DMKEKEIFNIN()
	{
		return ((::System::Collections::Generic::IEnumerable_1<::GGDKENLNMCH*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLNOEMJAJJL_DMKEKEIFNIN_OFFSET))(this);
	}

	::System::Boolean PNJAPGBOGLE(::BinaryBundleLib::Runtime::BinaryBundleFileInfo ONGMLOFCNAH, ::GGDKENLNMCH*& DFAGNLEKOOP)
	{
		return ((::System::Boolean(*)(::PVOID, ::BinaryBundleLib::Runtime::BinaryBundleFileInfo, ::GGDKENLNMCH*&))((::PBYTE)hIl2Cpp + NLNOEMJAJJL_PNJAPGBOGLE_OFFSET))(this, ONGMLOFCNAH, DFAGNLEKOOP);
	}

	::System::Void MCPCEMKGGEE(::GGDKENLNMCH* DFAGNLEKOOP)
	{
		return ((::System::Void(*)(::PVOID, ::GGDKENLNMCH*))((::PBYTE)hIl2Cpp + NLNOEMJAJJL_MCPCEMKGGEE_OFFSET))(this, DFAGNLEKOOP);
	}

	::System::Void NPCMLBENLIM(::GGDKENLNMCH* DFAGNLEKOOP)
	{
		return ((::System::Void(*)(::PVOID, ::GGDKENLNMCH*))((::PBYTE)hIl2Cpp + NLNOEMJAJJL_NPCMLBENLIM_OFFSET))(this, DFAGNLEKOOP);
	}

	::PAGEIDPOKEP* OLGKNDJDDCB()
	{
		return ((::PAGEIDPOKEP*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLNOEMJAJJL_OLGKNDJDDCB_OFFSET))(this);
	}

	static ::NLNOEMJAJJL* LKFGEHPMPCB()
	{
		return ((::NLNOEMJAJJL*(*)())((::PBYTE)hIl2Cpp + NLNOEMJAJJL_LKFGEHPMPCB_OFFSET))();
	}

	static ::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NLNOEMJAJJL_NBKJJDCPCPM_OFFSET))();
	}
};
