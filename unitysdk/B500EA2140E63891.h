#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RectInt.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Sprite; }
namespace UnityEngine { class Texture2D; }

#define B500EA2140E63891_A12D50E57B12476D_OFFSET UNITYSDK_OFFSET(0x6F80F80)
#define B500EA2140E63891_A3D83837FF7DDA83_OFFSET UNITYSDK_OFFSET(0x6F7F830)
#define B500EA2140E63891_A90BDF9A3FB4C828_OFFSET UNITYSDK_OFFSET(0x6F81200)
#define B500EA2140E63891_ADDAA4491A69AC03_OFFSET UNITYSDK_OFFSET(0x6F803B0)
#define B500EA2140E63891_AF9A74140A5088CD_OFFSET UNITYSDK_OFFSET(0x6F7F620)
#define B500EA2140E63891_B0A6B2273E56DBCE_OFFSET UNITYSDK_OFFSET(0x6F80A90)
#define B500EA2140E63891_B325F9A216D8B874_OFFSET UNITYSDK_OFFSET(0x6F7FCC0)
#define B500EA2140E63891_E142F9D24855CA8D_OFFSET UNITYSDK_OFFSET(0x6F81D40)
#define B500EA2140E63891_E199D9E6E24F1E23_OFFSET UNITYSDK_OFFSET(0x6F7FFF0)
#define B500EA2140E63891_E201226BAE7AC543_OFFSET UNITYSDK_OFFSET(0x6F816C0)
#define B500EA2140E63891_EC8C400456CE2ECC_OFFSET UNITYSDK_OFFSET(0x6F7EF30)
#define B500EA2140E63891_F071385855AD5C84_OFFSET UNITYSDK_OFFSET(0x6F801B0)
#define B500EA2140E63891_F1554330F80BDB08_OFFSET UNITYSDK_OFFSET(0x6F81F90)
#define B500EA2140E63891_F31C53D7D2C6C1B6_OFFSET UNITYSDK_OFFSET(0x6F81DE0)
#define B500EA2140E63891_F5EF815A7A102C77_OFFSET UNITYSDK_OFFSET(0x6F7F580)
#define B500EA2140E63891_F70CA016DFE4C78D_OFFSET UNITYSDK_OFFSET(0x6F7FD60)
#define B500EA2140E63891_FD0DD11D1801E5E8_OFFSET UNITYSDK_OFFSET(0x6F7FE80)
#define B500EA2140E63891__CTOR_OFFSET UNITYSDK_OFFSET(0x6F81A10)

inline static constexpr unsigned int B500EA2140E63891_TypeDefinitionIndex = 35057;

class B500EA2140E63891 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::UnityEngine::Texture2D*>* FA3550A5C9C79AF3; // 0x10
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::UnityEngine::RectInt>*>* BEFDFEC3106318E3; // 0x18
	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::System::Object*>*>* ACFD8489A49D94DB; // 0x20
	::System::Collections::Generic::List_1<::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*>* BB889FE4D5FD37BD; // 0x28
	::System::Int32 EF76F8D5E9B485F8; // 0x30
	::System::Int32 E7252A4B75F33056; // 0x34
	::System::Int32 ABF7516EBD20A26E; // 0x38

	::System::Void _ctor(::System::Int32 E1174573E787B7FB, ::System::Int32 BEB297BBCB623360, ::System::Int32 FE4BFAE9C9B75F03)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + B500EA2140E63891__CTOR_OFFSET))(this, E1174573E787B7FB, BEB297BBCB623360, FE4BFAE9C9B75F03);
	}

	::System::Void EC8C400456CE2ECC(::UnityEngine::Sprite* E6FC202C970E78C9, ::UnityEngine::RectInt E06BE1C1951878ED, ::System::Int32 BECC9B7F62B4485B)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Sprite*, ::UnityEngine::RectInt, ::System::Int32))((::PBYTE)hIl2Cpp + B500EA2140E63891_EC8C400456CE2ECC_OFFSET))(this, E6FC202C970E78C9, E06BE1C1951878ED, BECC9B7F62B4485B);
	}

	::System::Void A3D83837FF7DDA83()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B500EA2140E63891_A3D83837FF7DDA83_OFFSET))(this);
	}

	::System::Int32 B325F9A216D8B874()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B500EA2140E63891_B325F9A216D8B874_OFFSET))(this);
	}

	::System::Int32 F70CA016DFE4C78D()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B500EA2140E63891_F70CA016DFE4C78D_OFFSET))(this);
	}

	::System::Boolean FD0DD11D1801E5E8(::System::String* EBAA3FEFFFB55EBC, ::UnityEngine::Sprite*& E6FC202C970E78C9)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::Sprite*&))((::PBYTE)hIl2Cpp + B500EA2140E63891_FD0DD11D1801E5E8_OFFSET))(this, EBAA3FEFFFB55EBC, E6FC202C970E78C9);
	}

	::System::Void AF9A74140A5088CD(::UnityEngine::RectInt E5804B8C8B1B1DF7, ::System::Int32 BECC9B7F62B4485B)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectInt, ::System::Int32))((::PBYTE)hIl2Cpp + B500EA2140E63891_AF9A74140A5088CD_OFFSET))(this, E5804B8C8B1B1DF7, BECC9B7F62B4485B);
	}

	::UnityEngine::Sprite* E199D9E6E24F1E23(::UnityEngine::RectInt E35B6B872B90B909, ::System::Int32 BECC9B7F62B4485B)
	{
		return ((::UnityEngine::Sprite*(*)(::PVOID, ::UnityEngine::RectInt, ::System::Int32))((::PBYTE)hIl2Cpp + B500EA2140E63891_E199D9E6E24F1E23_OFFSET))(this, E35B6B872B90B909, BECC9B7F62B4485B);
	}

	::System::Boolean F071385855AD5C84(::System::String* EBAA3FEFFFB55EBC, ::UnityEngine::Sprite* E6FC202C970E78C9, ::UnityEngine::Sprite*& EB577215E01F4D37)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::UnityEngine::Sprite*, ::UnityEngine::Sprite*&))((::PBYTE)hIl2Cpp + B500EA2140E63891_F071385855AD5C84_OFFSET))(this, EBAA3FEFFFB55EBC, E6FC202C970E78C9, EB577215E01F4D37);
	}

	::System::Void B0A6B2273E56DBCE(::System::Int32 BECC9B7F62B4485B)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B500EA2140E63891_B0A6B2273E56DBCE_OFFSET))(this, BECC9B7F62B4485B);
	}

	::System::Boolean A12D50E57B12476D(::System::Int32 AF6D462C3F9F6B2A, ::System::Int32 B870583CECC1D33E, ::System::Int32 BECC9B7F62B4485B, ::UnityEngine::RectInt& E35B6B872B90B909)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::RectInt&))((::PBYTE)hIl2Cpp + B500EA2140E63891_A12D50E57B12476D_OFFSET))(this, AF6D462C3F9F6B2A, B870583CECC1D33E, BECC9B7F62B4485B, E35B6B872B90B909);
	}

	::System::Void E201226BAE7AC543(::System::String* EBAA3FEFFFB55EBC, ::System::Int32 A8DAF994CB997565)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + B500EA2140E63891_E201226BAE7AC543_OFFSET))(this, EBAA3FEFFFB55EBC, A8DAF994CB997565);
	}

	::System::Void A90BDF9A3FB4C828(::UnityEngine::RectInt A84F38F399B2F7F4, ::UnityEngine::RectInt E35B6B872B90B909, ::System::Int32 BECC9B7F62B4485B)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectInt, ::UnityEngine::RectInt, ::System::Int32))((::PBYTE)hIl2Cpp + B500EA2140E63891_A90BDF9A3FB4C828_OFFSET))(this, A84F38F399B2F7F4, E35B6B872B90B909, BECC9B7F62B4485B);
	}

	::UnityEngine::Vector2Int F5EF815A7A102C77(::UnityEngine::Vector2Int ADBD60AAD8513296)
	{
		return ((::UnityEngine::Vector2Int(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + B500EA2140E63891_F5EF815A7A102C77_OFFSET))(this, ADBD60AAD8513296);
	}

	::System::Int32 E142F9D24855CA8D()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B500EA2140E63891_E142F9D24855CA8D_OFFSET))(this);
	}

	::System::Int64 F31C53D7D2C6C1B6()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + B500EA2140E63891_F31C53D7D2C6C1B6_OFFSET))(this);
	}

	::System::Int32 F1554330F80BDB08()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + B500EA2140E63891_F1554330F80BDB08_OFFSET))(this);
	}

	::System::Boolean ADDAA4491A69AC03(::UnityEngine::Sprite* E6FC202C970E78C9, ::UnityEngine::RectInt& E35B6B872B90B909, ::UnityEngine::RectInt& F6CAC372A9DB921E, ::System::Int32& BECC9B7F62B4485B)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Sprite*, ::UnityEngine::RectInt&, ::UnityEngine::RectInt&, ::System::Int32&))((::PBYTE)hIl2Cpp + B500EA2140E63891_ADDAA4491A69AC03_OFFSET))(this, E6FC202C970E78C9, E35B6B872B90B909, F6CAC372A9DB921E, BECC9B7F62B4485B);
	}
};
