#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FriendBestieMomentCommentChangeReason_TypeDefinitionIndex = 32732;

	enum class FriendBestieMomentCommentChangeReason : ::System::Int32
	{
		BestieMomentCommentChangeReasonAdd = 0,
		BestieMomentCommentChangeReasonReviewApproved = 1,
		BestieMomentCommentChangeReasonReviewRejected = 2,
		BestieMomentCommentChangeReasonDelete = 3,
	};
}
