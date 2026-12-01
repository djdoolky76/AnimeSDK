#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IPOKDFDCBNE.h"
#include "unitysdk/System/Object.h"

namespace Foundation { class CRC32; }
namespace System { class String; }
namespace System::IO { class Stream; }
namespace System::Security::Cryptography { class MD5; }

#define DCEHJEHFMBF_CDBDJCMDNGC_1_OFFSET UNITYSDK_OFFSET(0x1FF3BB50)
#define DCEHJEHFMBF_CDBDJCMDNGC_OFFSET UNITYSDK_OFFSET(0x1FF3B920)
#define DCEHJEHFMBF_CKKBHKIEDJO_1_OFFSET UNITYSDK_OFFSET(0x1FF3CB90)
#define DCEHJEHFMBF_CKKBHKIEDJO_2_OFFSET UNITYSDK_OFFSET(0x1FF3CEB0)
#define DCEHJEHFMBF_CKKBHKIEDJO_OFFSET UNITYSDK_OFFSET(0x1FF3CAF0)
#define DCEHJEHFMBF_CPOHPELEDDL_OFFSET UNITYSDK_OFFSET(0x1FF3BC50)
#define DCEHJEHFMBF_DBNLGGCDHDO_1_OFFSET UNITYSDK_OFFSET(0x1FF3C740)
#define DCEHJEHFMBF_DBNLGGCDHDO_2_OFFSET UNITYSDK_OFFSET(0x1FF3C470)
#define DCEHJEHFMBF_DBNLGGCDHDO_OFFSET UNITYSDK_OFFSET(0x1FF3BD80)
#define DCEHJEHFMBF_DMBNDKLAOBH_OFFSET UNITYSDK_OFFSET(0x1FF3CA90)
#define DCEHJEHFMBF_IAGBNLEKOMM_1_OFFSET UNITYSDK_OFFSET(0x1FF3D090)
#define DCEHJEHFMBF_IAGBNLEKOMM_OFFSET UNITYSDK_OFFSET(0x1FF3C640)
#define DCEHJEHFMBF_IDOHHOCEIOP_1_OFFSET UNITYSDK_OFFSET(0x1FF3CD30)
#define DCEHJEHFMBF_IDOHHOCEIOP_2_OFFSET UNITYSDK_OFFSET(0x1FF3D420)
#define DCEHJEHFMBF_IDOHHOCEIOP_OFFSET UNITYSDK_OFFSET(0x1FF3BF10)
#define DCEHJEHFMBF_IOFBFGHDKFG_OFFSET UNITYSDK_OFFSET(0x1FF3B6F0)
#define DCEHJEHFMBF_MCACJMCJMCC_OFFSET UNITYSDK_OFFSET(0x1FF3CF60)
#define DCEHJEHFMBF_MLCEHHAJIMK_OFFSET UNITYSDK_OFFSET(0x1FF3C0B0)
#define DCEHJEHFMBF_PGOPDKOLLPH_1_OFFSET UNITYSDK_OFFSET(0x1FF3D4D0)
#define DCEHJEHFMBF_PGOPDKOLLPH_OFFSET UNITYSDK_OFFSET(0x1FF3C210)
#define DCEHJEHFMBF_POBLCFHCKEA_OFFSET UNITYSDK_OFFSET(0x1FF3D110)
#define DCEHJEHFMBF_POBNOKDCIMI_1_OFFSET UNITYSDK_OFFSET(0x1FF3D180)
#define DCEHJEHFMBF_POBNOKDCIMI_2_OFFSET UNITYSDK_OFFSET(0x1FF3C330)
#define DCEHJEHFMBF_POBNOKDCIMI_OFFSET UNITYSDK_OFFSET(0x1FF3CDE0)
#define DCEHJEHFMBF__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF3B620)

inline static constexpr unsigned int DCEHJEHFMBF_TypeDefinitionIndex = 8052;

class DCEHJEHFMBF : public ::System::Object
{
public:
	static ::Foundation::CRC32** StaticGet_OJMLBCGMMKJ()
	{
		return (::Foundation::CRC32**)Il2CppClass::FromTypeDefinitionIndex(DCEHJEHFMBF_TypeDefinitionIndex)->GetStaticField(0x7450);
	}
	static ::System::Security::Cryptography::MD5** StaticGet_HBPPPKFOIGJ()
	{
		return (::System::Security::Cryptography::MD5**)Il2CppClass::FromTypeDefinitionIndex(DCEHJEHFMBF_TypeDefinitionIndex)->GetStaticField(0x7458);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DCEHJEHFMBF__CCTOR_OFFSET))();
	}

	static ::System::UInt32 IOFBFGHDKFG(::System::String* PNMFOKAHPHG)
	{
		return ((::System::UInt32(*)(::System::String*))((::PBYTE)hIl2Cpp + DCEHJEHFMBF_IOFBFGHDKFG_OFFSET))(PNMFOKAHPHG);
	}

	static ::System::UInt64 CDBDJCMDNGC(::System::String* EILEAKJCHOA)
	{
		return ((::System::UInt64(*)(::System::String*))((::PBYTE)hIl2Cpp + DCEHJEHFMBF_CDBDJCMDNGC_OFFSET))(EILEAKJCHOA);
	}

	static ::System::Boolean CPOHPELEDDL(::System::String* DNDEDPBHDOD, ::System::String* KBKDDKPILKJ)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + DCEHJEHFMBF_CPOHPELEDDL_OFFSET))(DNDEDPBHDOD, KBKDDKPILKJ);
	}

	static ::System::String* DBNLGGCDHDO(::Foundation::CRC32* OJMLBCGMMKJ, ::System::IO::Stream* FIMKNHPEOGL)
	{
		return ((::System::String*(*)(::Foundation::CRC32*, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + DCEHJEHFMBF_DBNLGGCDHDO_OFFSET))(OJMLBCGMMKJ, FIMKNHPEOGL);
	}

	static ::System::String* IDOHHOCEIOP(::System::String* DNDEDPBHDOD)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + DCEHJEHFMBF_IDOHHOCEIOP_OFFSET))(DNDEDPBHDOD);
	}

	static ::System::String* PGOPDKOLLPH(::IPOKDFDCBNE HONFBKFDGKC, ::System::IO::Stream* MBMFEGPFAHA, ::System::Boolean DEPOAFMDINP)
	{
		return ((::System::String*(*)(::IPOKDFDCBNE, ::System::IO::Stream*, ::System::Boolean))((::PBYTE)hIl2Cpp + DCEHJEHFMBF_PGOPDKOLLPH_OFFSET))(HONFBKFDGKC, MBMFEGPFAHA, DEPOAFMDINP);
	}

	static ::System::String* MLCEHHAJIMK(::Il2CppArray<::System::Byte>* PHHDCIKMJBO)
	{
		return ((::System::String*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DCEHJEHFMBF_MLCEHHAJIMK_OFFSET))(PHHDCIKMJBO);
	}

	static ::System::UInt64 CDBDJCMDNGC_1(::System::IO::Stream* FIMKNHPEOGL)
	{
		return ((::System::UInt64(*)(::System::IO::Stream*))((::PBYTE)hIl2Cpp + DCEHJEHFMBF_CDBDJCMDNGC_1_OFFSET))(FIMKNHPEOGL);
	}

	static ::System::UInt64 IAGBNLEKOMM(::System::IO::Stream* FIMKNHPEOGL)
	{
		return ((::System::UInt64(*)(::System::IO::Stream*))((::PBYTE)hIl2Cpp + DCEHJEHFMBF_IAGBNLEKOMM_OFFSET))(FIMKNHPEOGL);
	}

	static ::System::String* DBNLGGCDHDO_1(::System::String* EILEAKJCHOA, ::System::Boolean DEPOAFMDINP)
	{
		return ((::System::String*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + DCEHJEHFMBF_DBNLGGCDHDO_1_OFFSET))(EILEAKJCHOA, DEPOAFMDINP);
	}

	static ::System::String* DMBNDKLAOBH()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + DCEHJEHFMBF_DMBNDKLAOBH_OFFSET))();
	}

	static ::System::String* CKKBHKIEDJO(::System::String* DNDEDPBHDOD, ::System::String* KCIIOJNBPED)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + DCEHJEHFMBF_CKKBHKIEDJO_OFFSET))(DNDEDPBHDOD, KCIIOJNBPED);
	}

	static ::System::String* IDOHHOCEIOP_1(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::String*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DCEHJEHFMBF_IDOHHOCEIOP_1_OFFSET))(AEPAOOJPCLJ);
	}

	static ::System::String* CKKBHKIEDJO_1(::System::String* DNDEDPBHDOD)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + DCEHJEHFMBF_CKKBHKIEDJO_1_OFFSET))(DNDEDPBHDOD);
	}

	static ::System::String* POBNOKDCIMI(::System::Security::Cryptography::MD5* HBPPPKFOIGJ, ::System::IO::Stream* FIMKNHPEOGL)
	{
		return ((::System::String*(*)(::System::Security::Cryptography::MD5*, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + DCEHJEHFMBF_POBNOKDCIMI_OFFSET))(HBPPPKFOIGJ, FIMKNHPEOGL);
	}

	static ::System::String* CKKBHKIEDJO_2(::System::IO::Stream* DNDEDPBHDOD)
	{
		return ((::System::String*(*)(::System::IO::Stream*))((::PBYTE)hIl2Cpp + DCEHJEHFMBF_CKKBHKIEDJO_2_OFFSET))(DNDEDPBHDOD);
	}

	static ::System::Boolean MCACJMCJMCC(::System::String* DNDEDPBHDOD, ::System::String* KBKDDKPILKJ)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + DCEHJEHFMBF_MCACJMCJMCC_OFFSET))(DNDEDPBHDOD, KBKDDKPILKJ);
	}

	static ::System::UInt64 IAGBNLEKOMM_1(::System::String* PNMFOKAHPHG)
	{
		return ((::System::UInt64(*)(::System::String*))((::PBYTE)hIl2Cpp + DCEHJEHFMBF_IAGBNLEKOMM_1_OFFSET))(PNMFOKAHPHG);
	}

	static ::System::UInt32 POBLCFHCKEA(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::UInt32(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DCEHJEHFMBF_POBLCFHCKEA_OFFSET))(AEPAOOJPCLJ);
	}

	static ::System::String* POBNOKDCIMI_1(::System::String* EILEAKJCHOA, ::System::Boolean DEPOAFMDINP)
	{
		return ((::System::String*(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + DCEHJEHFMBF_POBNOKDCIMI_1_OFFSET))(EILEAKJCHOA, DEPOAFMDINP);
	}

	static ::System::String* IDOHHOCEIOP_2(::System::IO::Stream* DNDEDPBHDOD)
	{
		return ((::System::String*(*)(::System::IO::Stream*))((::PBYTE)hIl2Cpp + DCEHJEHFMBF_IDOHHOCEIOP_2_OFFSET))(DNDEDPBHDOD);
	}

	static ::System::String* DBNLGGCDHDO_2(::System::IO::Stream* FIMKNHPEOGL, ::System::Boolean DEPOAFMDINP)
	{
		return ((::System::String*(*)(::System::IO::Stream*, ::System::Boolean))((::PBYTE)hIl2Cpp + DCEHJEHFMBF_DBNLGGCDHDO_2_OFFSET))(FIMKNHPEOGL, DEPOAFMDINP);
	}

	static ::System::String* POBNOKDCIMI_2(::System::IO::Stream* FIMKNHPEOGL, ::System::Boolean DEPOAFMDINP)
	{
		return ((::System::String*(*)(::System::IO::Stream*, ::System::Boolean))((::PBYTE)hIl2Cpp + DCEHJEHFMBF_POBNOKDCIMI_2_OFFSET))(FIMKNHPEOGL, DEPOAFMDINP);
	}

	static ::System::String* PGOPDKOLLPH_1(::IPOKDFDCBNE HONFBKFDGKC, ::System::String* DAGEELGHECN, ::System::Boolean DEPOAFMDINP)
	{
		return ((::System::String*(*)(::IPOKDFDCBNE, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + DCEHJEHFMBF_PGOPDKOLLPH_1_OFFSET))(HONFBKFDGKC, DAGEELGHECN, DEPOAFMDINP);
	}
};
