#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FriendBestieMomentCommentReviewStatus_TypeDefinitionIndex = 32780;

	enum class FriendBestieMomentCommentReviewStatus : ::System::Int32
	{
		BestieMomentCommentReviewStatusNone = 0,
		BestieMomentCommentReviewStatusApproved = 1,
		BestieMomentCommentReviewStatusPending = 2,
		BestieMomentCommentReviewStatusRejected = 3,
		BestieMomentCommentReviewStatusOwnerOnlyByMuip = 4,
	};
}
