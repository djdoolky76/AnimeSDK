#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CppRepDataTag_TypeDefinitionIndex = 4613;

	enum class CppRepDataTag : ::System::Int32
	{
		EndTag = 0,
		NullTag = 1,
		VarInt = 2,
		UVarInt = 3,
		Float = 4,
		Double = 5,
		String = 6,
		Bytes = 7,
		BoolMask = 8,
		Vector2 = 9,
		Vector3 = 10,
		Vector2Int = 11,
		Vector3Int = 12,
		FList = 13,
		DList = 14,
		FDic = 15,
		DDic = 16,
		CompactObject = 17,
		ZeroValue = 18,
		Nullable = 19,
		BlackboardVar = 20,
		ZeroContainer = 21,
		BoolFalse = 22,
		BoolTrue = 23,
		ZeroTagBegin = 24,
		VarIntZero = 24,
		UVarIntZero = 25,
		FloatZero = 26,
		DoubleZero = 27,
		BoolMaskZero = 28,
		Vector2Zero = 29,
		Vector3Zero = 30,
		Vector2IntZero = 31,
		Vector3IntZero = 32,
		QuaternionZero = 33,
		ZeroTagEnd = 33,
		FListWithOne = 34,
		FDicWithOne = 35,
		Quaternion = 36,
		FString = 37,
		LenDic = 38,
		TypeCodeStartIndex = 64,
	};
}
