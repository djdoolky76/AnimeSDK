#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EEBCNIGDOAA;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_UIBIDKINGILLUSTRATEDBOOKFILTERPOPWINDOWCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1B349AA0)
#define MOLEMOLE_UIBIDKINGILLUSTRATEDBOOKFILTERPOPWINDOWCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1B349AE0)
#define MOLEMOLE_UIBIDKINGILLUSTRATEDBOOKFILTERPOPWINDOWCONTROLLER___C__GETSHAPELIST_B__9_0_OFFSET UNITYSDK_OFFSET(0x1B349AF0)
#define MOLEMOLE_UIBIDKINGILLUSTRATEDBOOKFILTERPOPWINDOWCONTROLLER___C__GETTAGLIST_B__13_0_OFFSET UNITYSDK_OFFSET(0x1B349CE0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingIllustratedBookFilterPopWindowController___c_TypeDefinitionIndex = 76398;

	class UIBidKingIllustratedBookFilterPopWindowController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIBidKingIllustratedBookFilterPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x37470);
		}
		static ::System::Comparison_1<::System::Int32>** StaticGet___9__9_0()
		{
			return (::System::Comparison_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIBidKingIllustratedBookFilterPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x37478);
		}
		static ::System::Func_2<::EEBCNIGDOAA*, ::System::Int32>** StaticGet___9__13_0()
		{
			return (::System::Func_2<::EEBCNIGDOAA*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIBidKingIllustratedBookFilterPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x37480);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGILLUSTRATEDBOOKFILTERPOPWINDOWCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGILLUSTRATEDBOOKFILTERPOPWINDOWCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _GetShapeList_b__9_0(::System::Int32 a, ::System::Int32 b)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGILLUSTRATEDBOOKFILTERPOPWINDOWCONTROLLER___C__GETSHAPELIST_B__9_0_OFFSET))(this, a, b);
		}

		::System::Int32 _GetTagList_b__13_0(::EEBCNIGDOAA* config)
		{
			return ((::System::Int32(*)(::PVOID, ::EEBCNIGDOAA*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGILLUSTRATEDBOOKFILTERPOPWINDOWCONTROLLER___C__GETTAGLIST_B__13_0_OFFSET))(this, config);
		}
	};
}
