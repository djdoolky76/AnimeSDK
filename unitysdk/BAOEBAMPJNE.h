#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DLFBAGHOPGE;
class GOLKKNIFHMD;
template <typename T> class GNLPHIKEIML_1;

#define BAOEBAMPJNE_AEIHEHOFBHJ_OFFSET UNITYSDK_OFFSET(0x216B5980)
#define BAOEBAMPJNE_CDAHBLBOIGJ_1_OFFSET UNITYSDK_OFFSET(0x216B5910)
#define BAOEBAMPJNE_EEJCAGNFABB_OFFSET UNITYSDK_OFFSET(0x216B57F0)
#define BAOEBAMPJNE_FOLMBAAKEGP_OFFSET UNITYSDK_OFFSET(0x216B57A0)
#define BAOEBAMPJNE_IENPMMNDKEI_OFFSET UNITYSDK_OFFSET(0x216B5730)

inline static constexpr unsigned int BAOEBAMPJNE_TypeDefinitionIndex = 18851;

class BAOEBAMPJNE : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_IJGJMMCAIDB()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(BAOEBAMPJNE_TypeDefinitionIndex)->GetStaticField(0x0);
	}

	static ::System::Boolean IENPMMNDKEI()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + BAOEBAMPJNE_IENPMMNDKEI_OFFSET))();
	}

	static ::System::Void FOLMBAAKEGP(::DLFBAGHOPGE* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::DLFBAGHOPGE*))((::PBYTE)hIl2Cpp + BAOEBAMPJNE_FOLMBAAKEGP_OFFSET))(BCEPDKEODDN);
	}

	static ::System::Boolean EEJCAGNFABB(::DLFBAGHOPGE* BCEPDKEODDN)
	{
		return ((::System::Boolean(*)(::DLFBAGHOPGE*))((::PBYTE)hIl2Cpp + BAOEBAMPJNE_EEJCAGNFABB_OFFSET))(BCEPDKEODDN);
	}

	static ::System::Void CDAHBLBOIGJ_1(::GNLPHIKEIML_1<::GOLKKNIFHMD*>* PIHCCOOPENE, ::GNLPHIKEIML_1<::GOLKKNIFHMD*>* AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::GNLPHIKEIML_1<::GOLKKNIFHMD*>*, ::GNLPHIKEIML_1<::GOLKKNIFHMD*>*))((::PBYTE)hIl2Cpp + BAOEBAMPJNE_CDAHBLBOIGJ_1_OFFSET))(PIHCCOOPENE, AKKLNKEOECJ);
	}

	static ::System::Void AEIHEHOFBHJ(::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + BAOEBAMPJNE_AEIHEHOFBHJ_OFFSET))(GBKFBFNDLCL);
	}
};
