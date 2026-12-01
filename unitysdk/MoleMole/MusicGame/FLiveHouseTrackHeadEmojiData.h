#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/ValueType.h"

#define MOLEMOLE_MUSICGAME_FLIVEHOUSETRACKHEADEMOJIDATA_ISNULLOREMPTY_OFFSET UNITYSDK_OFFSET(0x81CB60)
#define MOLEMOLE_MUSICGAME_FLIVEHOUSETRACKHEADEMOJIDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1726CBD0)

namespace MoleMole::MusicGame
{
	inline static constexpr unsigned int FLiveHouseTrackHeadEmojiData_TypeDefinitionIndex = 83466;

	struct alignas(4) FLiveHouseTrackHeadEmojiData
	{
		static ::MoleMole::MusicGame::FLiveHouseTrackHeadEmojiData* StaticGet_Empty()
		{
			return (::MoleMole::MusicGame::FLiveHouseTrackHeadEmojiData*)Il2CppClass::FromTypeDefinitionIndex(FLiveHouseTrackHeadEmojiData_TypeDefinitionIndex)->GetStaticField(0x4B400);
		}
		::System::Single duration; // 0x10
		::System::Byte _padding0[0x4];
		::Foundation::AssetPath assetPath; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_MUSICGAME_FLIVEHOUSETRACKHEADEMOJIDATA__CCTOR_OFFSET))();
		}

		::System::Boolean IsNullOrEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MUSICGAME_FLIVEHOUSETRACKHEADEMOJIDATA_ISNULLOREMPTY_OFFSET))(this);
		}
	};
}
