#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UploadSystemFeatureType_TypeDefinitionIndex = 29563;

	enum class UploadSystemFeatureType : ::System::Int32
	{
		UploadSystemTypeNone = 0,
		UploadSystemTypeAlbum = 1,
		UploadSystemTypeXhs = 2,
		UploadSystemTypeBestieMoment = 3,
		UploadSystemTypeFaceToFaceShare = 4,
		UploadSystemTypeSaleSignboard = 5,
		UploadSystemTypeBlueprintCover = 6,
		UploadSystemTypeNpcSettleAnniversaryPhoto = 7,
		UploadSystemTypeMainlineRestDayGroupPhoto = 8,
		UploadSystemTypeMarketLlmNpcPhoto = 9,
		UploadSystemTypeBirthdayGroupPhoto = 10,
		UploadSystemTypeMessageBoardPoster = 11,
		UploadSystemTypeStarBayExchangeDiary = 12,
		UploadSystemTypeStreetMarketPhotoWall = 13,
	};
}
