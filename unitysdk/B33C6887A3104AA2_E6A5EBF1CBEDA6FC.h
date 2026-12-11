#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/Unity/Collections/NativeHashMap_2.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/UnityEngine/Hash128.h"
#include "unitysdk/UnityEngine/MaterialPropertyModification.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

#define B33C6887A3104AA2_E6A5EBF1CBEDA6FC_BEF97FD905FA3445_OFFSET UNITYSDK_OFFSET(0xA4693A0)
#define B33C6887A3104AA2_E6A5EBF1CBEDA6FC_E1D6C5834250D4C8_OFFSET UNITYSDK_OFFSET(0xA469700)
#define B33C6887A3104AA2_E6A5EBF1CBEDA6FC_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0xA469DA0)
#define B33C6887A3104AA2_E6A5EBF1CBEDA6FC_F43DEA19966F5637_OFFSET UNITYSDK_OFFSET(0xA468580)
#define B33C6887A3104AA2_E6A5EBF1CBEDA6FC__CTOR_OFFSET UNITYSDK_OFFSET(0xA46AC80)

inline static constexpr unsigned int B33C6887A3104AA2_E6A5EBF1CBEDA6FC_TypeDefinitionIndex = 24974;

class B33C6887A3104AA2_E6A5EBF1CBEDA6FC : public ::System::Object
{
public:
	::Unity::Collections::NativeHashMap_2<::UnityEngine::Hash128, ::Unity::Collections::NativeList_1<::UnityEngine::MaterialPropertyModification>> FE9936267D167131; // 0x10
	::Unity::Collections::NativeHashMap_2<::UnityEngine::Hash128, ::Unity::Collections::NativeArray_1<::System::Byte>> B6A1C7A48A84672F; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B33C6887A3104AA2_E6A5EBF1CBEDA6FC__CTOR_OFFSET))(this);
	}

	::System::Boolean BEF97FD905FA3445(::UnityEngine::Hash128 A4976DFCF4542F84, ::Unity::Collections::NativeArray_1<::System::Byte>& E3FEC88589E9A39C)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Hash128, ::Unity::Collections::NativeArray_1<::System::Byte>&))((::PBYTE)hIl2Cpp + B33C6887A3104AA2_E6A5EBF1CBEDA6FC_BEF97FD905FA3445_OFFSET))(this, A4976DFCF4542F84, E3FEC88589E9A39C);
	}

	::System::Void E1D6C5834250D4C8(::UnityEngine::Hash128 A4976DFCF4542F84, ::System::ReadOnlySpan_1<::System::Byte> F8485DE5DDA91C0A, ::Unity::Collections::NativeList_1<::UnityEngine::MaterialPropertyModification> E7DEE4FDA50CB955)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Hash128, ::System::ReadOnlySpan_1<::System::Byte>, ::Unity::Collections::NativeList_1<::UnityEngine::MaterialPropertyModification>))((::PBYTE)hIl2Cpp + B33C6887A3104AA2_E6A5EBF1CBEDA6FC_E1D6C5834250D4C8_OFFSET))(this, A4976DFCF4542F84, F8485DE5DDA91C0A, E7DEE4FDA50CB955);
	}

	::System::Boolean F43DEA19966F5637(::UnityEngine::Hash128 A4976DFCF4542F84, ::System::Int32 A85A3C8A4A26A0D5, ::UnityEngine::MaterialPropertyModification& AA9A376435D39C8A)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Hash128, ::System::Int32, ::UnityEngine::MaterialPropertyModification&))((::PBYTE)hIl2Cpp + B33C6887A3104AA2_E6A5EBF1CBEDA6FC_F43DEA19966F5637_OFFSET))(this, A4976DFCF4542F84, A85A3C8A4A26A0D5, AA9A376435D39C8A);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B33C6887A3104AA2_E6A5EBF1CBEDA6FC_F1B304E66804104C_OFFSET))(this);
	}
};
