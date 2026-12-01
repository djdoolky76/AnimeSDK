#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ResourceFileType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/Foundation/AssetPath.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class AssetIndex; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::IO { class Stream; }

#define MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x125A32D0)
#define MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_BDFGAHCBOCJ_1_OFFSET UNITYSDK_OFFSET(0x125A3310)
#define MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_BDFGAHCBOCJ_OFFSET UNITYSDK_OFFSET(0x125A13C0)
#define MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_DECPEJIOGPN_OFFSET UNITYSDK_OFFSET(0x125A2000)
#define MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_DLBKMFAMCBB_OFFSET UNITYSDK_OFFSET(0x125A1370)
#define MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_EDILCCFGBKI_OFFSET UNITYSDK_OFFSET(0x125A33A0)
#define MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_FDOMEIFGCJK_OFFSET UNITYSDK_OFFSET(0x125A3450)
#define MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x125A0E10)
#define MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x125A0DB0)
#define MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_FROMFLX_OFFSET UNITYSDK_OFFSET(0x125A0AF0)
#define MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x125A15A0)
#define MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x125A0B70)
#define MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_IDECFGOFEBP_OFFSET UNITYSDK_OFFSET(0x125A1460)
#define MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_IFKEJEGCJEL_OFFSET UNITYSDK_OFFSET(0x125A1090)
#define MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_IMBAMAPCBOF_OFFSET UNITYSDK_OFFSET(0x125A34A0)
#define MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_IOFMIJKDGAF_OFFSET UNITYSDK_OFFSET(0x125A3550)
#define MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_JEADAOFGFAH_OFFSET UNITYSDK_OFFSET(0x125A14D0)
#define MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x125A09A0)
#define MOLEMOLE_CONFIG_ASSETINDEXCONTAINER__CCTOR_OFFSET UNITYSDK_OFFSET(0x125A0FF0)
#define MOLEMOLE_CONFIG_ASSETINDEXCONTAINER__CTOR_OFFSET UNITYSDK_OFFSET(0x125A0FE0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AssetIndexContainer_TypeDefinitionIndex = 92788;

	class AssetIndexContainer : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::Foundation::ResourceFileType, ::System::ValueTuple_2<::System::UInt64, ::MoleMole::Config::AssetIndexContainer*>>** StaticGet_AssetIndexCacheDict()
		{
			return (::System::Collections::Generic::Dictionary_2<::Foundation::ResourceFileType, ::System::ValueTuple_2<::System::UInt64, ::MoleMole::Config::AssetIndexContainer*>>**)Il2CppClass::FromTypeDefinitionIndex(AssetIndexContainer_TypeDefinitionIndex)->GetStaticField(0x54B80);
		}
		// static const ::System::String* ASSET_INDEX_FILE_PREFIX; // 0x0
		::MoleMole::Config::AssetIndex* assetIndex; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ASSETINDEXCONTAINER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ASSETINDEXCONTAINER__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_TOSTRING_OFFSET))(this);
		}

		::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_FROMFLX_OFFSET))(this, HJONGEBNAHE);
		}

		::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}

		static ::Il2CppArray<::System::Byte>* IFKEJEGCJEL(::System::IO::Stream* MBMFEGPFAHA)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::IO::Stream*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_IFKEJEGCJEL_OFFSET))(MBMFEGPFAHA);
		}

		::System::Collections::Generic::List_1<::System::UInt64>* DLBKMFAMCBB()
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_DLBKMFAMCBB_OFFSET))(this);
		}

		static ::System::String* BDFGAHCBOCJ(::System::String* BHBFHILLCEA)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_BDFGAHCBOCJ_OFFSET))(BHBFHILLCEA);
		}

		::System::Void IDECFGOFEBP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_IDECFGOFEBP_OFFSET))(this);
		}

		static ::System::String* JEADAOFGFAH(::Foundation::ResourceFileType HKNNGGFDEEE)
		{
			return ((::System::String*(*)(::Foundation::ResourceFileType))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_JEADAOFGFAH_OFFSET))(HKNNGGFDEEE);
		}

		static ::MoleMole::Config::AssetIndexContainer* GCIKCBLGANE(::System::String* EILEAKJCHOA, ::Foundation::ResourceFileType HKNNGGFDEEE, ::System::Boolean& POMMGPPDGPE)
		{
			return ((::MoleMole::Config::AssetIndexContainer*(*)(::System::String*, ::Foundation::ResourceFileType, ::System::Boolean&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_GCIKCBLGANE_OFFSET))(EILEAKJCHOA, HKNNGGFDEEE, POMMGPPDGPE);
		}

		::System::String* BAFJFFOCDAC()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_BAFJFFOCDAC_OFFSET))(this);
		}

		static ::System::String* BDFGAHCBOCJ_1(::Foundation::ResourceFileType HKNNGGFDEEE)
		{
			return ((::System::String*(*)(::Foundation::ResourceFileType))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_BDFGAHCBOCJ_1_OFFSET))(HKNNGGFDEEE);
		}

		::System::Void EDILCCFGBKI(::System::String* LDLHLNOHIFN)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_EDILCCFGBKI_OFFSET))(this, LDLHLNOHIFN);
		}

		::System::Collections::Generic::List_1<::Foundation::AssetPath>* FDOMEIFGCJK()
		{
			return ((::System::Collections::Generic::List_1<::Foundation::AssetPath>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_FDOMEIFGCJK_OFFSET))(this);
		}

		static ::System::String* IMBAMAPCBOF(::Foundation::ResourceFileType HKNNGGFDEEE)
		{
			return ((::System::String*(*)(::Foundation::ResourceFileType))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_IMBAMAPCBOF_OFFSET))(HKNNGGFDEEE);
		}

		::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
		{
			return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
		}

		static ::System::Void DECPEJIOGPN(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ, ::MoleMole::Config::AssetIndexContainer* MDILDLNHEAC)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Byte>*, ::MoleMole::Config::AssetIndexContainer*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_DECPEJIOGPN_OFFSET))(AEPAOOJPCLJ, MDILDLNHEAC);
		}

		static ::Il2CppArray<::System::Byte>* IOFMIJKDGAF(::MoleMole::Config::AssetIndexContainer* MDILDLNHEAC)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::MoleMole::Config::AssetIndexContainer*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_IOFMIJKDGAF_OFFSET))(MDILDLNHEAC);
		}

		::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
		{
			return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ASSETINDEXCONTAINER_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
		}
	};
}
