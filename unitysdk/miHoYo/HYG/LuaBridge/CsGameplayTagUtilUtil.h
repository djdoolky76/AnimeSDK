#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_CONFIGHASANYTAGBYUINT_OFFSET UNITYSDK_OFFSET(0x8D135E0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_CONFIGHASANYTAG_OFFSET UNITYSDK_OFFSET(0x8D13460)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_CONFIGHASTAGBYSTRING_OFFSET UNITYSDK_OFFSET(0x8D12FE0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_CONFIGHASTAG_OFFSET UNITYSDK_OFFSET(0x8D133A0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_GETCHILDTAGSBYUINT_OFFSET UNITYSDK_OFFSET(0x8D138D0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_GETTAGICONBYSTRING_OFFSET UNITYSDK_OFFSET(0x8D132F0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_GETTAGICON_OFFSET UNITYSDK_OFFSET(0x8D13770)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_GETTAGNAMEINGAMEBYSTRING_OFFSET UNITYSDK_OFFSET(0x8D130A0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_GETTAGNAMEINGAME_OFFSET UNITYSDK_OFFSET(0x8D12F30)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_GETUINTTAGSBYSTRING_OFFSET UNITYSDK_OFFSET(0x8D12E80)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_HASANYBYILISTGAMEPLAYTAG_OFFSET UNITYSDK_OFFSET(0x8D13520)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_HASTAGBYILISTGAMEPLAYTAG_OFFSET UNITYSDK_OFFSET(0x8D136B0)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_INTAGS_OFFSET UNITYSDK_OFFSET(0x8D13980)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_SCENECONFIGHASTAG_OFFSET UNITYSDK_OFFSET(0x8D13150)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_TAGMATCHESTAG_OFFSET UNITYSDK_OFFSET(0x8D13220)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_TAGSTRINGTOUINT_OFFSET UNITYSDK_OFFSET(0x8D13820)
#define MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0x8D136A0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsGameplayTagUtilUtil_TypeDefinitionIndex = 20997;

	class CsGameplayTagUtilUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>* GetUIntTagsByString(::System::String* F908A2970518FF89)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_GETUINTTAGSBYSTRING_OFFSET))(F908A2970518FF89);
		}

		static ::System::String* GetTagNameInGame(::System::UInt32 AF861BD530DB4C30)
		{
			return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_GETTAGNAMEINGAME_OFFSET))(AF861BD530DB4C30);
		}

		static ::System::Boolean ConfigHasTagByString(::System::UInt32 A798D77589A1327C, ::System::String* F908A2970518FF89)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_CONFIGHASTAGBYSTRING_OFFSET))(A798D77589A1327C, F908A2970518FF89);
		}

		static ::System::String* GetTagNameInGameByString(::System::String* F908A2970518FF89)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_GETTAGNAMEINGAMEBYSTRING_OFFSET))(F908A2970518FF89);
		}

		static ::System::Boolean SceneConfigHasTag(::System::UInt32 B7B1DD6A2D7BC6EC, ::System::UInt32 FB421A126CA35979, ::System::Boolean A26020C130149497)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_SCENECONFIGHASTAG_OFFSET))(B7B1DD6A2D7BC6EC, FB421A126CA35979, A26020C130149497);
		}

		static ::System::Boolean TagMatchesTag(::System::UInt32 EAC340CD42FC5D6F, ::System::UInt32 F9F001DDF0C5E060, ::System::Boolean A26020C130149497)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_TAGMATCHESTAG_OFFSET))(EAC340CD42FC5D6F, F9F001DDF0C5E060, A26020C130149497);
		}

		static ::System::String* GetTagIconByString(::System::String* F908A2970518FF89)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_GETTAGICONBYSTRING_OFFSET))(F908A2970518FF89);
		}

		static ::System::Boolean ConfigHasTag(::System::UInt32 A798D77589A1327C, ::System::UInt32 AF861BD530DB4C30)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_CONFIGHASTAG_OFFSET))(A798D77589A1327C, AF861BD530DB4C30);
		}

		static ::System::Boolean ConfigHasAnyTag(::System::UInt32 A798D77589A1327C, ::System::Collections::Generic::List_1<::System::String*>* ECBE07B088EA8FC7)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_CONFIGHASANYTAG_OFFSET))(A798D77589A1327C, ECBE07B088EA8FC7);
		}

		static ::System::Boolean HasAnyByIListGameplayTag(::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* FF234AD3F764F6AB, ::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*, ::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_HASANYBYILISTGAMEPLAYTAG_OFFSET))(FF234AD3F764F6AB, A729875DF9D84702);
		}

		static ::System::Boolean ConfigHasAnyTagByUint(::System::UInt32 A798D77589A1327C, ::System::Collections::Generic::List_1<::System::UInt32>* ECBE07B088EA8FC7)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_CONFIGHASANYTAGBYUINT_OFFSET))(A798D77589A1327C, ECBE07B088EA8FC7);
		}

		static ::System::Boolean HasTagByIListGameplayTag(::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* FF234AD3F764F6AB, ::miHoYo::HYG::GameplayTags::GameplayTag ABF5415F54158C67)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_HASTAGBYILISTGAMEPLAYTAG_OFFSET))(FF234AD3F764F6AB, ABF5415F54158C67);
		}

		static ::System::String* GetTagIcon(::System::UInt32 AF861BD530DB4C30)
		{
			return ((::System::String*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_GETTAGICON_OFFSET))(AF861BD530DB4C30);
		}

		static ::System::UInt32 TagStringToUInt(::System::String* F908A2970518FF89)
		{
			return ((::System::UInt32(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_TAGSTRINGTOUINT_OFFSET))(F908A2970518FF89);
		}

		static ::System::Collections::Generic::List_1<::System::UInt32>* GetChildTagsByUInt(::System::UInt32 AF861BD530DB4C30)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_GETCHILDTAGSBYUINT_OFFSET))(AF861BD530DB4C30);
		}

		static ::System::Boolean InTags(::System::UInt32 A43648A9289F6653, ::System::Collections::Generic::List_1<::System::UInt32>* FF3C59E16E268368)
		{
			return ((::System::Boolean(*)(::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSGAMEPLAYTAGUTILUTIL_INTAGS_OFFSET))(A43648A9289F6653, FF3C59E16E268368);
		}
	};
}
