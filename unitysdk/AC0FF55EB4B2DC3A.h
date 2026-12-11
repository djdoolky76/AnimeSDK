#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ProtoRef_1.h"
#include "unitysdk/System/Object.h"

namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace HYGProtoTool { template <typename T> class ProtoList_1; }
namespace Proto { class AllSelfStarMessageNotify; }
namespace Proto { class AllStarMessageFromOthersNotify; }
namespace Proto { class AllStarMessagePublishedNotify; }
namespace Proto { class CreditScoreNotify; }
namespace Proto { class SelfStarMessageData; }
namespace Proto { class StarMessageConstantsNotify; }
namespace Proto { class StarMessageData; }
namespace Proto { class StarMessageFromOthersLimitNotify; }
namespace Proto { class StarMessageFromOthersNotify; }
namespace Proto { class StarMessagePublishQuotaTodayNotify; }
namespace Proto { class StarMessagePublishedNotify; }
namespace Proto { class StarMessagePublishedReplyNotify; }
namespace Proto { class StarMessageReplyData; }
namespace Proto { class StarMessageReputationNotify; }
namespace Proto { class StarMessageTotalFavorNotify; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AC0FF55EB4B2DC3A_A0ED2055BF6F2727_OFFSET UNITYSDK_OFFSET(0x89AE3E0)
#define AC0FF55EB4B2DC3A_A302C442DC4F6217_OFFSET UNITYSDK_OFFSET(0x89AE560)
#define AC0FF55EB4B2DC3A_A3AD79225EBAEF44_OFFSET UNITYSDK_OFFSET(0x89AD080)
#define AC0FF55EB4B2DC3A_A4BAD6D058924DA0_OFFSET UNITYSDK_OFFSET(0x89AF870)
#define AC0FF55EB4B2DC3A_A58C8D061E6E76C9_OFFSET UNITYSDK_OFFSET(0x89AF1A0)
#define AC0FF55EB4B2DC3A_A800FF692D90381F_OFFSET UNITYSDK_OFFSET(0x89AE3F0)
#define AC0FF55EB4B2DC3A_A91220FF70237FBF_OFFSET UNITYSDK_OFFSET(0x89AF760)
#define AC0FF55EB4B2DC3A_A9529FB70E0B239B_OFFSET UNITYSDK_OFFSET(0x89AD730)
#define AC0FF55EB4B2DC3A_AA2D834BCDB49347_OFFSET UNITYSDK_OFFSET(0x89AE9C0)
#define AC0FF55EB4B2DC3A_B03A84487DBC9B6A_OFFSET UNITYSDK_OFFSET(0x89AF690)
#define AC0FF55EB4B2DC3A_B865634AE13F49D8_OFFSET UNITYSDK_OFFSET(0x89AF880)
#define AC0FF55EB4B2DC3A_BCDE91D4C0F4D1A6_OFFSET UNITYSDK_OFFSET(0x89AF750)
#define AC0FF55EB4B2DC3A_BEA5555BA7868E90_OFFSET UNITYSDK_OFFSET(0x89AF850)
#define AC0FF55EB4B2DC3A_E1DDDF89798F4428_OFFSET UNITYSDK_OFFSET(0x89AF860)
#define AC0FF55EB4B2DC3A_E25A395535739ABC_OFFSET UNITYSDK_OFFSET(0x89AF6A0)
#define AC0FF55EB4B2DC3A_E6690E15BDE3D10C_OFFSET UNITYSDK_OFFSET(0x89AE290)
#define AC0FF55EB4B2DC3A_EAC884BBB1906C1C_OFFSET UNITYSDK_OFFSET(0x89AE700)
#define AC0FF55EB4B2DC3A_EB28A7065665406B_OFFSET UNITYSDK_OFFSET(0x89AF170)
#define AC0FF55EB4B2DC3A_EE7C13DBB53678AF_OFFSET UNITYSDK_OFFSET(0x89AF770)
#define AC0FF55EB4B2DC3A_EF50472133807D66_OFFSET UNITYSDK_OFFSET(0x89AEBB0)
#define AC0FF55EB4B2DC3A_EFD8F309DFE00466_OFFSET UNITYSDK_OFFSET(0x89AF180)
#define AC0FF55EB4B2DC3A_F1644930121AC874_OFFSET UNITYSDK_OFFSET(0x89AEBC0)
#define AC0FF55EB4B2DC3A_F248A06D0DF132D5_OFFSET UNITYSDK_OFFSET(0x89AED00)
#define AC0FF55EB4B2DC3A_F27A5C67E9AFF2DF_OFFSET UNITYSDK_OFFSET(0x89AECF0)
#define AC0FF55EB4B2DC3A_F2D5A1C501709851_OFFSET UNITYSDK_OFFSET(0x89AE330)
#define AC0FF55EB4B2DC3A_F4FEBBB3B0621F27_OFFSET UNITYSDK_OFFSET(0x89AD720)
#define AC0FF55EB4B2DC3A_F6A84D67F13F4EA3_OFFSET UNITYSDK_OFFSET(0x89AF160)
#define AC0FF55EB4B2DC3A_F84299210EEAE1C9_OFFSET UNITYSDK_OFFSET(0x89AF190)
#define AC0FF55EB4B2DC3A_F89A66E4A78603B9_OFFSET UNITYSDK_OFFSET(0x89AF040)
#define AC0FF55EB4B2DC3A_FC5A6D6E63D381A8_OFFSET UNITYSDK_OFFSET(0x89AE400)
#define AC0FF55EB4B2DC3A__CTOR_OFFSET UNITYSDK_OFFSET(0x89AF050)

inline static constexpr unsigned int AC0FF55EB4B2DC3A_TypeDefinitionIndex = 20022;

class AC0FF55EB4B2DC3A : public ::System::Object
{
public:
	::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::StarMessageData*>* B0F058FDDF4F0230; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* A6E87F4501627263; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::StarMessageReplyData*>*>* B0C835F25F321C95; // 0x20
	::HYGProtoTool::ProtoRef_1<::Proto::StarMessageConstantsNotify*> B9A9DC4AC31CFF87; // 0x28
	::System::Byte _padding0[0x8];
	::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::StarMessageData*>* EE250178F4D1DCA9; // 0x38
	::HYGProtoTool::ProtoList_1<::Proto::SelfStarMessageData*>* BCE61BA2DC8F7844; // 0x40
	::System::UInt32 A2670AFE18B80FAD; // 0x48
	::System::UInt32 FB30AFBFDACEFD69; // 0x4C
	::System::UInt32 EFCF29BAEDE186E2; // 0x50
	::System::Byte _padding1[0x4];
	::System::Int64 A53574F8D8F75748; // 0x58
	::System::UInt32 AAC01C67F92D9E20; // 0x60
	::System::UInt32 F67F4DEC4266E8A3; // 0x64
	::System::Boolean B0B8A28E76FBBA51; // 0x68
	::System::Boolean A1868D3D666A0191; // 0x69
	::System::Boolean E977505563CDE82B; // 0x6A
	::System::Byte _padding2[0x1];
	::System::UInt32 A8468DFA8D533639; // 0x6C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A__CTOR_OFFSET))(this);
	}

	::System::Void A3AD79225EBAEF44(::Proto::AllStarMessagePublishedNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AllStarMessagePublishedNotify*))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_A3AD79225EBAEF44_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Int64 F4FEBBB3B0621F27()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_F4FEBBB3B0621F27_OFFSET))(this);
	}

	::System::Void A9529FB70E0B239B(::Proto::StarMessagePublishedReplyNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePublishedReplyNotify*))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_A9529FB70E0B239B_OFFSET))(this, E05ADB366E3A07DE);
	}

	::Proto::StarMessageConstantsNotify* E6690E15BDE3D10C()
	{
		return ((::Proto::StarMessageConstantsNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_E6690E15BDE3D10C_OFFSET))(this);
	}

	::System::Void F2D5A1C501709851(::Proto::StarMessageFromOthersLimitNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::StarMessageFromOthersLimitNotify*))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_F2D5A1C501709851_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::UInt32 A0ED2055BF6F2727()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_A0ED2055BF6F2727_OFFSET))(this);
	}

	::System::UInt32 A800FF692D90381F()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_A800FF692D90381F_OFFSET))(this);
	}

	::System::Void FC5A6D6E63D381A8(::Proto::AllSelfStarMessageNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AllSelfStarMessageNotify*))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_FC5A6D6E63D381A8_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void A302C442DC4F6217(::Proto::StarMessageTotalFavorNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::StarMessageTotalFavorNotify*))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_A302C442DC4F6217_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Void EAC884BBB1906C1C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_EAC884BBB1906C1C_OFFSET))(this);
	}

	::System::Void AA2D834BCDB49347(::Proto::AllStarMessageFromOthersNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::AllStarMessageFromOthersNotify*))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_AA2D834BCDB49347_OFFSET))(this, E05ADB366E3A07DE);
	}

	::HYGProtoTool::ProtoList_1<::Proto::SelfStarMessageData*>* EF50472133807D66()
	{
		return ((::HYGProtoTool::ProtoList_1<::Proto::SelfStarMessageData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_EF50472133807D66_OFFSET))(this);
	}

	::System::Void F1644930121AC874(::Proto::StarMessagePublishQuotaTodayNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePublishQuotaTodayNotify*))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_F1644930121AC874_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::UInt32 F27A5C67E9AFF2DF()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_F27A5C67E9AFF2DF_OFFSET))(this);
	}

	::System::Void F248A06D0DF132D5(::Proto::StarMessagePublishedNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePublishedNotify*))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_F248A06D0DF132D5_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Boolean F89A66E4A78603B9()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_F89A66E4A78603B9_OFFSET))(this);
	}

	::System::UInt32 F6A84D67F13F4EA3()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_F6A84D67F13F4EA3_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt32>* EB28A7065665406B()
	{
		return ((::System::Collections::Generic::List_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_EB28A7065665406B_OFFSET))(this);
	}

	::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::StarMessageData*>* EFD8F309DFE00466()
	{
		return ((::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::StarMessageData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_EFD8F309DFE00466_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::StarMessageReplyData*>*>* F84299210EEAE1C9()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::UInt64, ::HYGProtoTool::ProtoDict_2<::System::UInt32, ::Proto::StarMessageReplyData*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_F84299210EEAE1C9_OFFSET))(this);
	}

	::System::Void A58C8D061E6E76C9(::Proto::StarMessageFromOthersNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::StarMessageFromOthersNotify*))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_A58C8D061E6E76C9_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::UInt32 B03A84487DBC9B6A()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_B03A84487DBC9B6A_OFFSET))(this);
	}

	::System::Void E25A395535739ABC(::Proto::StarMessageReputationNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::StarMessageReputationNotify*))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_E25A395535739ABC_OFFSET))(this, E05ADB366E3A07DE);
	}

	::System::Boolean BCDE91D4C0F4D1A6()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_BCDE91D4C0F4D1A6_OFFSET))(this);
	}

	::System::UInt32 A91220FF70237FBF()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_A91220FF70237FBF_OFFSET))(this);
	}

	::System::Void EE7C13DBB53678AF(::Proto::StarMessageConstantsNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::StarMessageConstantsNotify*))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_EE7C13DBB53678AF_OFFSET))(this, E05ADB366E3A07DE);
	}

	::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::StarMessageData*>* BEA5555BA7868E90()
	{
		return ((::HYGProtoTool::ProtoDict_2<::System::UInt64, ::Proto::StarMessageData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_BEA5555BA7868E90_OFFSET))(this);
	}

	::System::Boolean E1DDDF89798F4428()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_E1DDDF89798F4428_OFFSET))(this);
	}

	::System::Void A4BAD6D058924DA0(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_A4BAD6D058924DA0_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B865634AE13F49D8(::Proto::CreditScoreNotify* E05ADB366E3A07DE)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::CreditScoreNotify*))((::PBYTE)hIl2Cpp + AC0FF55EB4B2DC3A_B865634AE13F49D8_OFFSET))(this, E05ADB366E3A07DE);
	}
};
